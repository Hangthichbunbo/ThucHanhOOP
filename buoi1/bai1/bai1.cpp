#include <bits/stdc++.h>
using namespace std;

class CTY {
public:
    int ma, namThanhLap, soNhanVien;
    string ten;

    CTY() {
        ma = 0;
        namThanhLap = 0;
        soNhanVien = 0;
        ten = "Unknown";
    }
    
    void nhap() {
        cout << "Nhap ma cong ty: ";
        cin >> ma;
        cin.ignore();
        cout << "Nhap ten cong ty: ";
        getline(cin, ten);
        cout << "Nhap nam thanh lap: ";
        cin >> namThanhLap;
        cout << "Nhap so luong nhan vien: ";
        cin >> soNhanVien;
    }
    void xuat() {
        cout << ma << "\t" << ten << "\t" << namThanhLap << "\t" << soNhanVien << endl;
    }
};

void nhap(int n, CTY *cty) {
    for(int i = 0; i < n; i++) {
        cout << "---Nhap cong ty thu " << i+1 << "---\n";
        cty[i].nhap();
    }
}

void xuat(int n, CTY *cty){
    cout << "Ma\t Ten cong ty\t Nam thanh lap\t So nhan vien\n";
    for(int i = 0; i < n; i++) {
        cty[i].xuat();
    }
}

// Tìm công ty lâu năm nhất
CTY* lauNam(int n, CTY *cty, int &sl) {
    int minNam = cty[0].namThanhLap;
    for(int i = 1; i < n; i++){
        if(cty[i].namThanhLap < minNam){
            minNam = cty[i].namThanhLap;
        }
    }

    // đếm
    sl = 0;
    for(int i = 0; i < n; i++){
        if(cty[i].namThanhLap == minNam){
            sl++;
        }
    }

    CTY *lau = new CTY[sl];
    int k = 0;
    for(int i = 0; i < n; i++){
        if(cty[i].namThanhLap == minNam){
            lau[k++] = cty[i];
        }
    }
    return lau;
}

// Tìm công ty có số nhân viên > X và thành lập trước năm Y
CTY* nhieuHonXY(int n, int x, int y, CTY *cty, int &slg) {
    slg = 0;
    for(int i = 0; i < n; i++){
        if(cty[i].soNhanVien > x && cty[i].namThanhLap < y){
            slg++;
        }
    }

    CTY *nhieuHon = new CTY[slg];
    int k = 0;
    for(int i = 0; i < n; i++){
        if(cty[i].soNhanVien > x && cty[i].namThanhLap < y){
            nhieuHon[k++] = cty[i];
        }
    }

    return nhieuHon;
}

int main() {
    CTY *cty;
    int n;
    cout << "Nhap so cong ty: ";
    cin >> n;
    cin.ignore();
    cty = new CTY[n];
    nhap(n, cty);
    xuat(n, cty);

    // Tim cong ty lau nam
    int sl;
    CTY *lau = lauNam(n, cty, sl);
    cout << "\n---Danh sach cac cong ty lau nam---\n";
    xuat(sl, lau);

    // Nhieu hon x Dev, thanh lap truoc nam y
    int slg, x, y;
    cout << "\nNhap X (so nhan vien) va Y (nam thanh lap): ";
    cin >> x >> y;
    CTY *nhieuhon = nhieuHonXY(n, x, y, cty, slg);
    cout << "\n---Danh sach cong ty co so nhan vien > X va thanh lap truoc nam Y---\n";
    xuat(slg, nhieuhon);

    delete[] cty;
    delete[] lau;
    delete[] nhieuhon;

    return 0;
}
