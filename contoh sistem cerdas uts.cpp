#include <iostream>
using namespace std;

int cekKelayakan(int pengalaman, string pendidikan) {
    if (pengalaman >= 1 && (pendidikan == "SMA" || pendidikan == "SMK")) {
        return 1; // Diterima
    } else {
        return 0; // Tidak diterima
    }
}

int main() {
    int pengalaman;
    string pendidikan;

    cout << "Masukkan pengalaman kerja (tahun): ";
    cin >> pengalaman;

    cout << "Masukkan pendidikan terakhir (SMA/SMK): ";
    cin >> pendidikan;

    int hasil = cekKelayakan(pengalaman, pendidikan);

    if (hasil == 1) {
        cout << "Hasil: Diterima" << endl;
    } else {
        cout << "Hasil: Tidak Diterima" << endl;
    }

    return 0;
}