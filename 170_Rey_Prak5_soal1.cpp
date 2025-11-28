// Kalkulator
#include <iostream>
using namespace std;

int main() {
    int op, x, y;
    
    do {
    cout << "1. Penjumlahan" << endl;
    cout << "2. Pengurangan" << endl;
    cout << "3. Perkalian" << endl;
    cout << "4. Pembagian" << endl;
    cout << "Pilih operasi (1/2/3/4): ";
    cin >> op;
    } while (op < 1 || op > 4);

    cout << "Masukkan angka pertama: ";
    cin >> x;
    cout << "Masukkan angka kedua: ";
    cin >> y;

    if (op == 1) {
        cout << "Hasil penjumlahan: " << x + y << endl;
    } else if (op == 2) {
        cout << "Hasil pengurangan: " << x - y << endl;
    } else if (op == 3) {
        cout << "Hasil perkalian: " << x * y << endl;
    } else if (op == 4) {
        if (y == 0) {
            cout << "Error! Bilangan pembagi tidak boleh 0" << endl;
            return 0;
            }
            cout << "Hasil pembagian: " << x / y << endl;
        }
        return 0;
    }