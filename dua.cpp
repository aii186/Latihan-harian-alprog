/*
Nama Program : Kasir sederhana
Nama         : Alsyah Dewinda
NPM          : 140810250046
Tanggal Buat : 2 September 2025
Deskripsi    : Membuat program kasir sederhana
*/

#include <iostream>
using namespace std;

int main(){
    string album[3] = {"Taste - Savory", "Taste - Full Spread", "Taste - Tin Case"};
    int harga[3] = {1225000, 250000, 400000};

    int pesanan, jumlah;
    int total = 0;

    cout << "=== DAFTAR VERSI 1ST SOLO ALBUM LEE HAECHAN ===" << endl;
    cout << "No\tVersi\t\t\tHarga" << endl;
    cout << "-----------------------------------------------" << endl;

    for(int i = 0; i < 3; i++){
        cout << i+1 << "\t" << album[i] << "\t\tRp" << harga[i] << endl;
    }

    cout << endl;

    do{
    cout << "Pilih versi (1-3), (0) jika sudah selesai: ";
    cin >> pesanan;

    if(pesanan == 0){
        break;
    }

    cout << "Jumlah album: ";
    cin >> jumlah;

    total += harga[pesanan - 1] * jumlah;

    cout << "Pesanan: " << album[pesanan - 1] << " x" << jumlah << " = Rp" << harga[pesanan - 1] * jumlah << endl;
    }while(pesanan != 0);

    cout << "=== TOTAL PEMBELIAN ===" << endl;
    cout << "TOTAL      : Rp" << total << endl;
    cout << "Terima kasih sudah memesan!" << endl;

    return 0;
}