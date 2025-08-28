#include <bits/stdc++.h>
using namespace std;

class DayNguyen {
    int n;
    int *a;
public:
    DayNguyen() {
        n = 0;
        a = NULL;
    }
    DayNguyen(int n) {
        this->n = n;
        a = new int[n];
    }
    void Nhap() {
        for (int i = 0; i < n; i++) {
            cout << "a[" << i << "] = ";
            cin >> a[i];
        }
    }
    int Max() {
        int max = a[0];
        for (int i = 1; i < n; i++) {
            if (a[i] > max) {
                max = a[i];
            }
        }
        return max;
    }
    int Tong() {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += a[i];
        }
        return sum;
    }
    float trungBinhCongLonHonX(float x) {
        int count = 0;
        int sum = 0;
        for (int i = 0; i < n; i++) {
            if (a[i] > x) {
                sum += a[i];
                count++;
            }
        }
        if (count == 0) return 0;
        return (float)sum / count;
    }
};

int main() {
    int n;
    cout << "Nhap so luong phan tu: ";
    cin >> n;
    DayNguyen day(n);
    day.Nhap();
    cout << "Gia tri lon nhat trong mang: " << day.Max() << endl;
    cout << "Tong cac phan tu trong mang: " << day.Tong() << endl;
    float x;
    cout << "Nhap gia tri x: ";
    cin >> x;
    cout << "Trung binh cong cac phan tu lon hon " << x << ": " << day.trungBinhCongLonHonX(x) << endl;
    return 0;
}

