#include <iostream>
#include <string>     
using namespace std;

string checkResult(float average)
 {
    if (average >= 50) {
        return "PASSED ";
    } else {
        return "FAILED ";
    }
}

int main() {

        string name;
        float marks1, marks2, marks3;
        float total, average;
        int n=3;
    cout << "\t\t\n===== STUDENT RESULT MANAGEMENT SYSTEM  ======  \n" << endl;
for(int i=1;i<=n;i++) {
    cout << "\n------ Student " << i << " ------" << endl;
        cout << "Enter student name : ";
        cin>>name;
        cout << "Enter marks for Subject 1 : ";
        cin >> marks1;
        cout << "Enter marks for Subject 2 : ";
        cin >> marks2;
        cout << "Enter marks for Subject 3 : ";
        cin >> marks3;
        total   = marks1 + marks2 + marks3;
        average = total / 3;

        string result = checkResult(average);

        cout << "\t\t\n-------- RESULT FOR  " << name << " --------" << endl;
        cout << "Subject 1 Marks : " << marks1        << endl;
        cout << "Subject 2 Marks : " << marks2        << endl;
        cout << "Subject 3 Marks : " << marks3        << endl;
        cout << "Total Marks     : " << total         << endl;
        cout << "Average Marks   : " << average       << "%" << endl;
        cout << "Status          : " << result        << endl;
        cout << "-----------------------------------"  <<endl; }

    return 0;
}