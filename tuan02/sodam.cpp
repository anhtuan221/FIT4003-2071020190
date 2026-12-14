#include <iostream>
using namespace std;
int main() {
    double gallons; // Số gallon xăng xe có thể chứa
    double miles;   // Số dặm xe có thể đi được khi đổ đầy xăng
    double mpg;     // Số dặm đi được trên mỗi gallon xăng
    // Nhập dữ liệu từ người dùng
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallons;
    cout << "Nhap so dam xe co the di duoc khi do day xang: ";
    cin >> miles;
    // Kiểm tra tránh chia cho 0
    if (gallons <= 0) {
        cout << "So gallon xang phai lon hon 0!" << endl;
        return 1;
    }
    // Tính số dặm trên mỗi gallon
    mpg = miles / gallons;
    // Hiển thị kết quả
    cout << "So dam co the lai di tren moi gallon xang la: " << mpg << endl;
    return 0;
}