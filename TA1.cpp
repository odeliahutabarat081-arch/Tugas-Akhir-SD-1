#include <iostream>
using namespace std;

int main() {
    const int jumlahSiswa = 5; // Jumlah siswa
    int nilai[jumlahSiswa];    // Array untuk menyimpan nilai siswa
    int total = 0;
    int nilaiTertinggi = 0;

    cout << "=== Program Pencatatan Nilai Harian Siswa ===\n";

    // Input nilai siswa
    for (int i = 0; i < jumlahSiswa; i++) {
        cout << "Masukkan nilai siswa ke-" << (i + 1) << ": ";
        cin >> nilai[i];
        total += nilai[i]; // Menambahkan nilai ke total
        if (nilai[i] > nilaiTertinggi) {
            nilaiTertinggi = nilai[i]; // Update nilai tertinggi
        }
    }

    // Menampilkan nilai semua siswa
    cout << "\nNilai semua siswa:\n";
    for (int i = 0; i < jumlahSiswa; i++) {
        cout << "Siswa ke-" << (i + 1) << " : " << nilai[i] << endl;
    }

    // Menghitung rata-rata
    double rataRata = total / (double)jumlahSiswa;
    cout << "\nRata-rata nilai siswa: " << rataRata << endl;

    // Menampilkan nilai tertinggi
    cout << "Nilai tertinggi: " << nilaiTertinggi << endl;

    return 0;
}
