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

        if (veiksmas == 4) {
            cout << "Programa baigta. Viso gero!" << endl;
        }
        else {
            cout << "Si funkcija dar nepadaryta." << endl;   // laikina, keisis 2 etape
        }
    }

    return 0;
}