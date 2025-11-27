#include <iostream>
#include <vector>
#include <string>
using namespace std;

//ClassUser
class User {
public:
    string name, email, username, password, phone;

    void tampil() {
        cout << "\nData Anda Terdaftar!\n";
        cout << "Nama: " << name << endl;
        cout << "Email: " << email << endl;
        cout << "Username: " << username << endl;
        cout << "No HP: " << phone << endl;
    }
};

//ClassHouse
class House {
public:
    string foto, alamat, totalRuangan, luasTanah;
    string luasBangunan, telp, whatsapp, deskripsi;

    void tampil() {
        cout << "\n✎ Data Anda\n";
        cout << "Foto: " << foto << endl;
        cout << "Alamat: " << alamat << endl;
        cout << "Total Ruangan: " << totalRuangan << endl;
        cout << "Luas Tanah: " << luasTanah << endl;
        cout << "Luas Bangunan: " << luasBangunan << endl;
        cout << "Telepon: " << telp << endl;
        cout << "WhatsApp: " << whatsapp << endl;
        cout << "Deskripsi: " << deskripsi << endl;
    }
};

//classAplikasi
class App {
private:
    User user;
    bool registered = false;
    vector<House> houses;

public:

    //menu registrasi
    void registerUser() {
        cout << "\nHalo! Selamat datang di 𝑹𝒖𝒎𝒂𝒉𝒌𝒐𝒆 ᶻ 𝗓 𐰁\n";
        cout << "Harap melakukan proses registrasi"<< endl;
        cout << "\nNama lengkap: ";
        getline(cin, user.name);

        cout << "Email: ";
        getline(cin, user.email);

        cout << "Username: ";
        getline(cin, user.username);

        cout << "Password: ";
        getline(cin, user.password);

        cout << "No HP: ";
        getline(cin, user.phone);

        registered = true;
        cout << "\nRegister berhasil! Anda masuk ke menu utama.\n";
    }

    //TambahRumah
    void tambahRumah() {
        if (!registered) {
            cout << "\nSilahkan melakukan registrasi dahulu\n";
            return;
        }

        House h;
        cout << "\n✎ Tambah Produk Rumah\n";

        cout << "Nama File Foto: ";
        getline(cin, h.foto);

        cout << "Alamat Rumah: ";
        getline(cin, h.alamat);

        cout << "Total Ruangan: ";
        getline(cin, h.totalRuangan);

        cout << "Luas Tanah: ";
        getline(cin, h.luasTanah);

        cout << "Luas Bangunan: ";
        getline(cin, h.luasBangunan);

        cout << "Nomor Telepon: ";
        getline(cin, h.telp);

        cout << "Nomor WhatsApp: ";
        getline(cin, h.whatsapp);

        cout << "Deskripsi Rumah: ";
        getline(cin, h.deskripsi);

        houses.push_back(h);
        cout << "\nProduk rumah berhasil ditambahkan!\n";
    }

    //EditRumah
    void editRumah() {
        if (houses.empty()) {
            cout << "\nBelum ada rumah untuk diedit!\n";
            return;
        }

        cout << "\n✎ Edit Produk Rumah\n";
        for (int i = 0; i < houses.size(); i++) {
            cout << i << ". " << houses[i].alamat << endl;
        }

        cout << "Pilih index yang ingin diedit: ";
        int index;
        cin >> index;
        cin.ignore();

        if (index < 0 || index >= houses.size()) {
            cout << "Index tidak valid!\n";
            return;
        }

        cout << "\n✎ Masukkan data baru:\n";

        cout << "Alamat baru: ";
        getline(cin, houses[index].alamat);

        cout << "Deskripsi baru: ";
        getline(cin, houses[index].deskripsi);

        cout << "\nProduk berhasil diperbarui!\n";
    }

    //LihatRumah
    void lihatRumah() {
        if (houses.empty()) {
            cout << "\nBelum ada rumah yang tersedia!\n";
            return;
        }

        cout << "\nDaftar Semua 𝑹𝒖𝒎𝒂𝒉𝒌𝒐𝒆 ᶻ 𝗓 𐰁\\n";
        for (auto &h : houses) {
            h.tampil();
        }
    }

    //MenuUtama
    void menu() {
        if (!registered) {
            registerUser();    // hanya register, tanpa login
        }

        int pilih;
        do {
            cout << "\n. ݁₊ ⊹ . ݁ MENU UTAMA ⟡ ݁ . ⊹ ₊ ݁.\n";
            cout << "1. Tambah Produk Rumah\n";
            cout << "2. Edit Produk Rumah\n";
            cout << "3. Lihat Semua Rumah\n";
            cout << "4. Lihat Profil User\n";
            cout << "0. Keluar\n";
            cout << "Pilih: ";
            cin >> pilih;
            cin.ignore();

            switch (pilih) {
                case 1: tambahRumah(); break;
                case 2: editRumah(); break;
                case 3: lihatRumah(); break;
                case 4: user.tampil(); break;
                case 0: cout << "Keluar...\n"; break;
                default: cout << "Pilihan tidak valid!\n";
            }
        } while (pilih != 0);
    }
};


//MainProgram
int main() {
    App app;
    app.menu();
    return 0;
}