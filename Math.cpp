#include <iostream>
#include <string>

using namespace std;

int main () {
    string strategi;

    cout << "Pilih kondisi (menyerang/bertahan)";
    cin >> strategi;

    if (strategi == "menyerang") {
        int nomorserang;

        cout << "\nPilih jenis pembukaan (ketik angkanya):\n";
        cout << "1.Ruy López:\n";
        cout << "2.Italian Game:\n";
        cout << "3.Sicilian Defense:\n";
        cout << "4.French Defense:\n";
        cout << "5.Caro-Kann Defense:\n";
        cout << "6.Queen's Gambit Declined:\n";
        cout << "7.King's Indian Defense:\n";
        cout << "8.Nimzo-Indian Defense:\n";
        cout << "9.London System:\n";
        cout << "10.English Opening :\n";
        cin >> nomorserang;

        if (nomorserang == 1 ) {
            cout << "Langkah papan:1.e4 e5 2.Nf3 Nc6 3.Bb5 a6 4.Ba4 Nf6 5.O-O \n";
        }
        else if (nomorserang == 2 ) {
            cout << "Langkah papan:1.e4 e5 2.Nf3 Nc6 3.Bc4 Bc5 4.c3 Nf6 5.d3 \n";
        }
         else if (nomorserang == 3 ) {
            cout << "Langkah papan:1.e4 c5 2.Nf3 d6 3.d4 cxd4 4.Nxd4 Nf6 5.Nc3 a6 \n";
        }
         else if (nomorserang == 4 ) {
            cout << "Langkah papan:1.e4 e6 2.d4 d5 3.Nc3 Nf6 4.Bg5 Be7 5.e5 Nfd7 \n";
        }
         else if (nomorserang == 5 ) {
            cout << "Langkah papan:1.e4 c6 2.d4 d5 3.Nc3 dxe4 4.Nxe4 Bf5 5.Ng3 Bg6 \n";
        }
         else if (nomorserang == 6 ) {
            cout << "Langkah papan:1.d4 d5 2.c4 e6 3.Nc3 Nf6 4.cxd5 exd5 5.Bg5 c6 \n";
        }
        else if (nomorserang == 7 ) {
            cout << "Langkah papan:1.d4 Nf6 2.c4 g6 3.Nc3 Bg7 4.e4 d6 5.Nf3 O-O \n";
        }
        else if (nomorserang == 8 ) {
            cout << "Langkah papan: 1.d4 Nf6 2.c4 e6 3.Nc3 Bb4 4.e3 O-O 5.Bd3 d5 \n";
        }
        else if (nomorserang == 9 ) {
            cout << "Langkah papan:1.d4 d5 2.Nf3 Nf6 3.Bf4 c5 4.e3 Nc6 5.c3 e6 \n";
        }
        else if (nomorserang == 10 ) {
            cout << "Langkah papan:1.c4 e5 2.Nc3 Nf6 3.Nf3 Nc6 4.g3 d5 5.cxd5 Nxd\n";
            }
        else {
            cout << "Langkah tidak tersedia\n";
        }
    }
            else if (strategi == "bertahan") {
        string langkahlawan;

        cout << "\nLangkah lawan anda : ";
        getline(cin >> ws, langkahlawan);

        if (langkahlawan == "1.e4 e5 2.Nf3 Nc6") {
            cout << "Pertahanan (Berlin Defense): 1.e4 e5 2.Nf3 Nc6 3.Bb5 Nf6 4.O-O Nxe4 5.d4 Nd6\n";
        }
        else if (langkahlawan == "1.e4 e5 2.Nf3 Nc6 3.Bc4") {
            cout << "Pertahanan (Two Knights Defense): 1.e4 e5 2.Nf3 Nc6 3.Bc4 Be7 4.d4 d6 5.O-O Nf6\n";
        }
        else if (langkahlawan == "1.e4 c5 2.Nf3 d6 3.d4") {
            cout << "Pertahanan (Alapin Variation): 1.e4 c5 2.c3 Nf6 3.e5 Nd5 4.d4 cxd4 5.Nf3 Nc6\n";
        }
        else if (langkahlawan == "1.e4 e6 2.d4 d5 3.Nc3") {
            cout << "Pertahanan (Exchange Variation): 1.e4 e6 2.d4 d5 3.exd5 exd5 4.Nf3 Nf6 5.Bd3 Bd6\n";
        }
        else if (langkahlawan == "1.e4 c6 2.d4 d5 3.Nc3") {
            cout << "Pertahanan (Exchange Variation): 1.e4 c6 2.d4 d5 3.exd5 cxd5 4.Bd3 Nc6 5.c3 Nf6\n";
        }
        else if (langkahlawan == "1.d4 d5 2.c4 e6 3.Nc3") {
            cout << "Pertahanan (Slav Defense): 1.d4 d5 2.c4 c6 3.Nf3 Nf6 4.Nc3 dxc4 5.a4 Bf5\n";
        }
        else if (langkahlawan == "1.d4 Nf6 2.c4 g6 3.Nc3 Bg7") {
            cout << "Pertahanan (Fianchetto Variation): 1.d4 Nf6 2.c4 g6 3.Nf3 Bg7 4.g3 O-O 5.Bg2 d6\n";
        }
        else if (langkahlawan == "1.d4 Nf6 2.c4 e6 3.Nc3 Bb4 4.e3") {
            cout << "Pertahanan (Rubinstein System): 1.d4 Nf6 2.c4 e6 3.Nc3 Bb4 4.e3 O-O 5.Ne2 d5\n";
        }
        else if (langkahlawan == "1.d4 d5 2.Nf3 Nf6 3.Bf4 c5 4.e3") {
            cout << "Pertahanan (Setup Simetris Solid): 1.d4 d5 2.Nf3 Nf6 3.Bf4 e6 4.e3 Bd6 5.Bg3 O-O\n";
        }
        else if (langkahlawan == "1.c4 e5 2.Nc3 Nf6 3.Nf3 Nc6 4.g3") {
            cout << "Pertahanan (Symmetrical English): 1.c4 c5 2.Nf3 Nf6 3.Nc3 Nc6 4.g3 g6 5.Bg2 Bg7\n";
        }
        else {
            cout << "Pertahanan tidak ditemukan (pastikan spasi dan huruf besar/kecil sesuai)\n";
        }
    }
    else {
        cout << "Pilihan kondisi tidak ditemukan\n";
    }

    return 0;
}