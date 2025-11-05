#include <iostream>
#include <string>
using namespace std;

class CompteBancaire {
private:
    string titulaire;
    double solde;

public:
    // Constructeur par défaut
    CompteBancaire() : titulaire(""), solde(0.0) {}

    // Méthodes
    void definirTitulaire(string nom);
    void depot(double montant);
    void retrait(double montant);
    void afficher() const;
};

// Définition des méthodes en dehors de la classe
void CompteBancaire::definirTitulaire(string nom) {
    titulaire = nom;
}

void CompteBancaire::depot(double montant) {
    solde += montant;
    cout << "Solde après dépôt : " << solde << endl;
}

void CompteBancaire::retrait(double montant) {
    if (montant <= solde) {
        solde -= montant;
        cout << "Solde après retrait : " << solde << endl;
    } else {
        cout << "Retrait impossible : solde insuffisant." << endl;
    }
}

void CompteBancaire::afficher() const {
    cout << "Titulaire : " << titulaire << endl;
    cout << "Solde actuel : " << solde << endl;
}

// ---------- Programme principal ----------
int main() {
    CompteBancaire compte1;

    compte1.definirTitulaire("Mohamed Lachgar");
    compte1.depot(500.0);
    compte1.retrait(200.0);
    compte1.afficher();

    return 0;
}
