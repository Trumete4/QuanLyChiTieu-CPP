#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <algorithm>
#include <iomanip>

using namespace std;

struct GiaoDich {
    string loai;     // "THU" hoac "CHI"
    string danhMuc;
    double soTien;
};

int main() {
    vector<GiaoDich> ds;
    int chon;

    do {
        cout << "\n--- QUAN LY CHI TIEU ---\n"
             << "1. Them giao dich\n"
             << "2. Xem danh sach & Sap xep giam dan\n"
             << "3. Thong ke tong quan & theo danh muc\n"
             << "0. Thoat\n"
             << "Chon: ";
        cin >> chon;

        if (chon == 1) {
            GiaoDich gd;
            int loai;
            cout << "Loai (1: Thu, 2: Chi): ";
            cin >> loai;
            gd.loai = (loai == 1) ? "THU" : "CHI";

            cin.ignore();
            cout << "Danh muc: ";
            getline(cin, gd.danhMuc);

            cout << "So tien: ";
            cin >> gd.soTien;

            ds.push_back(gd);
            cout << "=> Da them!\n";
        } 
        else if (chon == 2) {
            // Sap xep giam dan theo so tien
            sort(ds.begin(), ds.end(), [](const GiaoDich& a, const GiaoDich& b) {
                return a.soTien > b.soTien;
            });

            cout << "\n" << left << setw(8) << "Loai" << setw(20) << "Danh muc" << "So tien\n";
            cout << string(40, '-') << "\n";
            for (const auto& gd : ds) {
                cout << left << setw(8) << gd.loai 
                     << setw(20) << gd.danhMuc 
                     << fixed << setprecision(0) << gd.soTien << "\n";
            }
        } 
        else if (chon == 3) {
            double tongThu = 0, tongChi = 0;
            map<string, double> theoDanhMuc;

            for (const auto& gd : ds) {
                if (gd.loai == "THU") {
                    tongThu += gd.soTien;
                } else {
                    tongChi += gd.soTien;
                    theoDanhMuc[gd.danhMuc] += gd.soTien;
                }
            }

            cout << fixed << setprecision(0);
            cout << "\nTong thu: " << tongThu << " | Tong chi: " << tongChi 
                 << " | So du: " << (tongThu - tongChi) << "\n";

            cout << "--- Chi tieu theo danh muc ---\n";
            for (const auto& pair : theoDanhMuc) {
                cout << "- " << pair.first << ": " << pair.second << "\n";
            }
        }
    } while (chon != 0);

    return 0;
}