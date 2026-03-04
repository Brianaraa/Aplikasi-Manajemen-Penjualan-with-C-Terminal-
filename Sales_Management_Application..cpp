#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Daftar harga barang
const double laptopPrices[3] = {960, 640, 320};
const double pcPrices[3] = {1000, 700, 400};
const double hpPrices[3] = {600, 400, 200};

// Fungsi untuk menghitung total harga
double calculateTotalPrice(int grade, int quantity, const double* prices) {
    double totalPrice = 0.0;
    if (grade >= 1 && grade <= 3) {
        totalPrice = prices[grade - 1] * quantity;
    }
    return totalPrice;
}

int main() {
    string username, password;
    int grade, quantity;
    string day;
    char chooseAgain;

    // Meminta username dan password
    cout << "Masukkan username: ";
    cin >> username;
    cout << "Masukkan password (NIM): ";
    cin >> password;

    // Memeriksa username dan password
    if (username == "admin" && password == "12345") {
        // Jika login sukses, tampilkan menu
        cout << "Selamat datang, Admin!" << endl;

        // Meminta pilihan waktu pembelian
        cout << "Pilih waktu pembelian (Weekday/Weekend): ";
        cin >> day;

        // Memeriksa pilihan waktu pembelian
        if (day == "Weekday" || day == "Weekend") {
            double totalPurchase = 0.0;

            do {
                // Meminta pilihan barang
                cout << "Pilih barang (1. Laptop / 2. PC / 3. HP): ";
                cin >> grade;

                // Memeriksa pilihan barang
                if (grade >= 1 && grade <= 3) {
                    // Meminta grade barang
                    cout << "Pilih grade barang (1. Grade A / 2. Grade B / 3. Grade C): ";
                    int gradeChoice;
                    cin >> gradeChoice;

                    // Memeriksa pilihan grade barang
                    if (gradeChoice >= 1 && gradeChoice <= 3) {
                        // Meminta jumlah barang yang dibeli
                        cout << "Masukkan jumlah barang yang dibeli: ";
                        cin >> quantity;

                        // Memeriksa jumlah barang yang dibeli
                        if (quantity > 0) {
                            const double* prices = nullptr;
                            if (grade == 1) {
                                prices = laptopPrices;
                            } else if (grade == 2) {
                                prices = pcPrices;
                            } else if (grade == 3) {
                                prices = hpPrices;
                            }

                            double totalPrice = calculateTotalPrice(gradeChoice, quantity, prices);

                            // Menambahkan harga barang ke total belanjaan
                            totalPurchase += totalPrice;

                            // Meminta pengguna apakah ingin memilih barang lain
                            cout << "Ingin memilih barang lain? (y/n): ";
                            cin >> chooseAgain;

                        } else {
                            cout << "Jumlah barang yang dibeli tidak valid." << endl;
                        }
                    } else {
                        cout << "Pilihan grade barang tidak valid." << endl;
                    }
                } else {
                    cout << "Pilihan barang tidak valid." << endl;
                }

            } while (chooseAgain == 'y' || chooseAgain == 'Y');

            // Memberikan diskon jika total barang lebih dari 3 di hari weekend
            if (day == "Weekend" && totalPurchase >= 3) {
                totalPurchase *= 0.9; // Diskon 10%
            }

            // Menampilkan total belanjaan akhir
            cout << "Total belanjaan Anda: $" << fixed << setprecision(2) << totalPurchase << endl;
        } else {
            cout << "Pilihan waktu pembelian tidak valid." << endl;
        }
    } else {
        cout << "Username atau password salah. Akses ditolak." << endl;
    }

    return 0;
}
