#include <iostream>
#include <string>
using namespace std;

struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

char calculateGrade(int score) {
    if (score >= 90) return 'A';
    else if (score >= 80) return 'B';
    else if (score >= 70) return 'C';
    else if (score >= 60) return 'D';
    else return 'F';
}

int main() {
    const int maxStudents = 20;
    studentType students[maxStudents];
    int numberOfStudents;

    cout << "Masukkan jumlah siswa: ";
    cin >> numberOfStudents;

    for (int i = 0; i < numberOfStudents; i++) {
        cout << "\nData siswa ke-" << i + 1 << ":\n";
        cout << "Nama depan: ";
        cin >> students[i].studentFName;
        cout << "Nama belakang: ";
        cin >> students[i].studentLName;
        cout << "Nilai ujian: ";
        cin >> students[i].testScore;

        students[i].grade = calculateGrade(students[i].testScore);
    }

    cout << "\n===== Daftar Nilai Siswa =====\n";
    for (int i = 0; i < numberOfStudents; i++) {
        cout << students[i].studentLName << ", "
             << students[i].studentFName << " "
             << students[i].testScore << " "
             << students[i].grade << endl;
    }

    int highestScore = students[0].testScore;
    for (int i = 1; i < numberOfStudents; i++) {
        if (students[i].testScore > highestScore) {
            highestScore = students[i].testScore;
        }
    }

    cout << "\nNilai tertinggi: " << highestScore << endl;
    cout << "Siswa dengan nilai tertinggi:\n";
    for (int i = 0; i < numberOfStudents; i++) {
        if (students[i].testScore == highestScore) {
            cout << students[i].studentLName << ", "
                 << students[i].studentFName << endl;
        }
    }

    return 0;
}
