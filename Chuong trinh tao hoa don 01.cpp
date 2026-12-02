#include <iostream>
#include <string>
using namespace std;

class KH {
    string hoTen, sdt, diaChi;
public:
    KH() : hoTen(""), sdt(""), diaChi("") {}
    void nhap();
    void in();
};

void KH::nhap() {
    cout << "\nHo ten: ";
    getline(cin >> ws, hoTen);
    cout << "So dien thoai: ";
    cin >> sdt;
    cout << "Dia chi: ";
    getline(cin >> ws, diaChi);
}

void KH::in() {
    cout << "\nThong tin khach hang:\n"
         << "Ho ten: " << hoTen << "\n"
         << "SDT: " << sdt << "\n"
         << "Dia chi: " << diaChi << "\n";
}

class CCH {
    string hoTen, sdt, diaChi, tenCH, maST;
public:
    CCH() : hoTen(""), sdt(""), diaChi(""), tenCH(""), maST("") {}
    void nhap();
    void in();
};

void CCH::nhap() {
    cout << "\nHo ten: ";
    getline(cin >> ws, hoTen);
    cout << "So dien thoai: ";
    cin >> sdt;
    cout << "Dia chi: ";
    getline(cin >> ws, diaChi);
    cout << "Ten cua hang: ";
    getline(cin >> ws, tenCH);
    cout << "Ma so thue: ";
    cin >> maST;
}

void CCH::in() {
    cout << "\nThong tin chu cua hang:\n"
         << "Ho ten: " << hoTen << "\n"
         << "SDT: " << sdt << "\n"
         << "Dia chi: " << diaChi << "\n"
         << "Ten cua hang: " << tenCH << "\n"
         << "Ma so thue: " << maST << "\n";
}

class MH {
    string tenMH;
    int soLuong;
    int donGia;
    string dvtinh;
public:
    MH() : tenMH(""), soLuong(0), donGia(0), dvtinh("") {}
    void nhap();
    void in();
    float thanhTien() { return (float)soLuong * donGia; }
};

void MH::nhap() {
    cout << "Ten mat hang: ";
    getline(cin >> ws, tenMH);
    cout << "So luong: ";
    cin >> soLuong;
    cout << "Don gia: ";
    cin >> donGia;
    cout << "Don vi tinh: ";
    cin >> dvtinh;
}

void MH::in() {
    cout << tenMH << " | SL: " << soLuong << " " << dvtinh
         << " | Don gia: " << donGia
         << " | Thanh tien: " << thanhTien() << "\n";
}

class HoaDon {
    CCH x;
    KH y;
    int soMH;
    MH *a;
public:
    HoaDon() : soMH(0), a(NULL) {}
    ~HoaDon() { delete[] a; }
    HoaDon(const HoaDon&) = delete;
    HoaDon& operator=(const HoaDon&) = delete;

    void nhap();
    void in();
    void sort();
    float tinhtongtien();
};

void HoaDon::nhap() {
    cout << "Nhap thong tin chu cua hang:";
    x.nhap();
    cout << "\nNhap thong tin khach hang:";
    y.nhap();
    cout << "\nNhap so luong mat hang: ";
    cin >> soMH;
    delete[] a;
    a = new MH[soMH];
    for (int i = 0; i < soMH; i++) {
        cout << "\nMat hang thu " << i + 1 << ":\n";
        a[i].nhap();
    }
}

void HoaDon::in() {
    x.in();
    y.in();
    cout << "\nDanh sach mat hang:\n";
    for (int i = 0; i < soMH; i++) {
        cout << i + 1 << ". ";
        a[i].in();
    }
    cout << "Tong tien: " << tinhtongtien() << "\n";
}

void HoaDon::sort() {   // sap xep tang dan theo thanh tien
    for (int i = 0; i < soMH - 1; i++) {
        for (int j = 0; j < soMH - i - 1; j++) {
            if (a[j].thanhTien() > a[j + 1].thanhTien()) {
                MH temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

float HoaDon::tinhtongtien() {
    float ketqua = 0.0;
    for (int i = 0; i < soMH; i++)
        ketqua += a[i].thanhTien();
    return ketqua;
}

int main() {
    HoaDon hd1;
    hd1.nhap();
    hd1.in();
    cout << "\n===== Sap xep mat hang theo thanh tien =====";
    hd1.sort();
    hd1.in();
    return 0;
}
