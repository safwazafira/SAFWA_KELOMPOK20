#include <iostream>
#include <string>
using namespace std;


string nilaiHuruf(int nilai) {
    if (nilai >= 85) return "A";
    else if (nilai >= 70) return "B";
    else if (nilai >= 55) return "C";
    else if (nilai >= 40) return "D";
    else return "E";
}


int jumlahMahasiswa() {
    int jml;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jml;
    return jml;
}


void tampilkanPesan(string pesan) {
    cout << pesan << endl;
}


class NilaiMahasiswa {
public:
    void tampilkanHeader() {
        cout << "\n===== SISTEM PENILAIAN MAHASISWA =====" << endl;
        cout << "Kelompok 20 - Program Penilaian Otomatis" << endl;
    }

    float hitungRataRata(int total, int jumlah) {
        return (float)total / jumlah;
    }
};

int main() {
    NilaiMahasiswa app;
    app.tampilkanHeader();

    int n = jumlahMahasiswa();
    int totalNilai = 0;


    for (int i = 1; i <= n; i++) {
        int nilai;


        do {
            cout << "\nMasukkan nilai mahasiswa ke-" << i<< " : ";
            cin >> nilai;

            if (nilai < 0 || nilai > 100) {
                tampilkanPesan("Nilai tidak valid! Harus antara 0 dan 100.");
            }
        } while (nilai < 0 || nilai > 100);

        totalNilai += nilai;

        string huruf = nilaiHuruf(nilai);
        tampilkanPesan("Nilai huruf: " + huruf);
    }

    float rata = app.hitungRataRata(totalNilai, n);
    cout << "\nRata-rata nilai: " << rata << endl;

    if (rata >= 75)
        tampilkanPesan("Rata-rata kelas baik!");
    else
        tampilkanPesan("Rata-rata kelas perlu ditingkatkan!");

    cout << "\nProgram selesai. [Kelompok 20]" << endl;
    return 0;
}
