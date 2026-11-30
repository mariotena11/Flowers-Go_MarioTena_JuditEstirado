#include <iostream>
#include <string>
#include <vector>

using namespace std;

// CLASSE FLORS

class Flors {
private:
    int idFlor;
    string tipus;
    string color;
    double preuUnitari;
    int quantitatDisponible;

public:
    int getIdFlor();
    string getTipus();
    string getColor();
    double getPreuUnitari();
    void setPreuUnitari(double preu);
};


// CLASSE DETALLRAM

class DetallRam {
private:
    int quantitat;
    Flors flor;

public:
    double calcularSubtotal();
};


// CLASSE RAMS

class Rams {
private:
    int idRam;
    string nom;
    bool personalitzat;
    string embolcall;
    double preu;
    vector<DetallRam> detalls;

public:
    double calcularPreu();
};


// CLASSE CISTELLA

class Cistella {
private:
    vector<Rams> rams;

public:
    void afegirRam();
    void eliminarRam();
    void modificarRam();
    double calcularTotal();
};


// CLASSE ENVIAMENT

class Enviament {
private:
    string adreca;
    string dataPrevista;
    string estat;

public:
    void actualitzarEstat();
    void consultarEnviament();
};


// CLASSE COMANDA

class Comanda {
private:
    int idComanda;
    string data;
    double preuTotal;
    string estat;
    string estatPagament;
    string dedicatoria;
    vector<Rams> rams;
    Enviament enviament;

public:
    void confirmarComanda();
    double calcularTotal();
    void consultarDetalls();
};


// CLASSE CLIENT

class Client {
private:
    int idClient;
    string nom;
    string email;
    string adreca;
    Cistella cistella;

public:
    void consultarCataleg();
    void consultarComandes();
};


// CLASSE STOCK

class Stock {
private:
    vector<Flors> flors;

public:
    void consultarStock();
    void actualitzarStock();
    bool comprovarDisponibilitat();
};


// CLASSE FLORISTERIA

class Floristeria {
private:
    vector<Client> clients;
    vector<Rams> cataleg;
    vector<Comanda> comandes;
    Stock stock;

public:
    void menuPrincipal();
    void menuClient();
    void menuEmpresa();
};


// PROGRAMA PRINCIPAL

int main() {

    return 0;
}