#include <iostream>
#include <string>
using namespace std;

// Classe base: rappresenta un veicolo generico
class Veicolo {
protected:
    string marca;
    string modello;
    int anno;

public:
    // Costruttore con lista di inizializzazione
    Veicolo(string marca, string modello, int anno)
        : marca(marca), modello(modello), anno(anno) {}

    void stampaInfo() const {
        cout << "Marca: " << marca
             << " | Modello: " << modello
             << " | Anno: " << anno << endl;
    }
};

// Classe derivata: Auto eredita da Veicolo
class Auto : public Veicolo {
private:
    int numeroPorte;

public:
    Auto(string marca, string modello, int anno, int numeroPorte)
        : Veicolo(marca, modello, anno), numeroPorte(numeroPorte) {}

    // Ridefinisce stampaInfo per aggiungere le porte
    void stampaInfo() const {
        Veicolo::stampaInfo();
        cout << "Numero di porte: " << numeroPorte << endl;
    }
};

int main() {
    Auto a1("Fiat", "500", 2020, 5);
    a1.stampaInfo();

    Auto a2("Tesla", "Model 3", 2023, 4);
    a2.stampaInfo();

    return 0;
}
