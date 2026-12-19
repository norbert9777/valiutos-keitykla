#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    const double GBP_Bendras = 0.8729;
    const double GBP_Pirkti = 0.8600;
    const double GBP_Parduoti = 0.9220;

    const double USD_Bendras = 1.1793;
    const double USD_Pirkti = 1.1460;
    const double USD_Parduoti = 1.2340;

    const double INR_Bendras = 104.6918;
    const double INR_Pirkti = 101.3862;
    const double INR_Parduoti = 107.8546;

    int veiksmas = 0;

    cout << fixed << setprecision(2);

    while (veiksmas != 4) {
        cout << "\n===== VALIUTOS KEITYKLA =====" << endl;
        cout << "1. Valiutos kurso palyginimas su euru" << endl;
        cout << "2. Valiutos pirkimas (EUR -> valiuta)" << endl;
        cout << "3. Valiutos pardavimas (valiuta -> EUR)" << endl;
        cout << "4. Iseiti" << endl;
        cout << "Pasirinkite veiksma: ";
        cin >> veiksmas;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            veiksmas = 0;
            cout << "Klaida: reikia ivesti skaiciu nuo 1 iki 4." << endl;
            continue;
        }

        if (veiksmas == 4) {
            cout << "Programa baigta. Viso gero!" << endl;
        }
        else if (veiksmas < 1 || veiksmas > 4) {
            cout << "Neteisingas pasirinkimas. Iveskite skaiciu nuo 1 iki 4." << endl;
        }
        else {
            int valiuta;
            cout << "\nPasirinkite valiuta:" << endl;
            cout << "1 - GBP" << endl;
            cout << "2 - USD" << endl;
            cout << "3 - INR" << endl;
            cout << "Valiuta: ";
            cin >> valiuta;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                valiuta = 0;
            }

            string pavadinimas;
            double bendras = 0, pirkti = 0, parduoti = 0;

            switch (valiuta) {
                case 1:
                    pavadinimas = "GBP";
                    bendras = GBP_Bendras;
                    pirkti = GBP_Pirkti;
                    parduoti = GBP_Parduoti;
                    break;
                case 2:
                    pavadinimas = "USD";
                    bendras = USD_Bendras;
                    pirkti = USD_Pirkti;
                    parduoti = USD_Parduoti;
                    break;
                case 3:
                    pavadinimas = "INR";
                    bendras = INR_Bendras;
                    pirkti = INR_Pirkti;
                    parduoti = INR_Parduoti;
                    break;
                default:
                    pavadinimas = "";
            }

            if (pavadinimas == "") {
                cout << "Neteisingas valiutos pasirinkimas. Iveskite 1, 2 arba 3." << endl;
            }
            else if (veiksmas == 1) {
                cout << "\nKursas:" << endl;
                cout << "1 EUR = " << bendras << " " << pavadinimas << endl;
                cout << "1 " << pavadinimas << " = " << 1 / bendras << " EUR" << endl;
            }
            else {
                double suma;
                if (veiksmas == 2) {
                    cout << "Iveskite kiek EUR norite iskeisti: ";
                } else {
                    cout << "Iveskite kiek " << pavadinimas << " norite parduoti: ";
                }
                cin >> suma;

                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Klaida: suma turi buti skaicius." << endl;
                }
                else if (suma <= 0) {
                    cout << "Klaida: suma turi buti teigiama." << endl;
                }
                else if (veiksmas == 2) {
                    double gauta = suma * pirkti;
                    cout << "\nPradine suma: " << suma << " EUR" << endl;
                    cout << "Valiuta: " << pavadinimas << endl;
                    cout << "Gausite: " << gauta << " " << pavadinimas << endl;
                }
                else {
                    double gauta = suma / parduoti;
                    cout << "\nPradine suma: " << suma << " " << pavadinimas << endl;
                    cout << "Valiuta: " << pavadinimas << endl;
                    cout << "Gausite: " << gauta << " EUR" << endl;
                }
            }
        }
    }

    return 0;
}
