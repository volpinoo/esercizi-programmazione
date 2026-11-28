#include <iostream>
#include <string>
using namespace std;

/* programmazione a oggetti - classe Libro */

class libro
{
    private:
        string titolo;
        int pagine;
    public:
        libro(string t, int p)
        {
            titolo = t;
            pagine = p;
        }
        void info()
        {
            cout << "il titolo: " << titolo << endl;
            cout << "le pagine: " << pagine << endl;
        }
};

int main()
{
    string a;
    int b;
    cout << "inserisci il titolo: ";
    getline(cin, a);
    cout << "inserisci le pagine: ";
    cin >> b;

    libro lb = libro(a, b);
    cout << "\n";
    lb.info();
    return 0;
}
