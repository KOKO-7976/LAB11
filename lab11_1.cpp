#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int main() {
    cout << "Press Enter 3 times to reveal your future.";
    
    // รอให้ผู้ใช้กด Enter 3 ครั้ง
    cin.get();
    cin.get();
    cin.get();

    // ตั้งค่า seed สำหรับการสุ่มตามเวลาปัจจุบัน
    srand(time(0));

    // เกรดที่เป็นไปได้ทั้งหมด 9 เกรด
    string grades[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    
    // สุ่ม index ตั้งแต่ 0 ถึง 8
    int index = rand() % 9;

    cout << "You will get " << grades[index] << " in this 261102.";

    return 0;
}