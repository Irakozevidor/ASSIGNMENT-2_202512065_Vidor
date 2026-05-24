#include <iostream>
#include <string>     
using namespace std;

string checkResult(float average) //function
 {
  // if condition
    if (average >= 50) {
        return "PASSED ";
    } else {
        return "FAILED ";
    }
}

int main() {  //main function
//declaration
        string name;
         float total, average;
        int n=3;
        float marks[3];  //declare of array
    cout << "\t\t\n===== STUDENT RESULT MANAGEMENT SYSTEM  ======  \n" << endl;
for(int i=1;i<=n;i++) {  //for loop 
    cout << "\n------ Student " << i << " ------" << endl;
 // inputs
        cout << "Enter student name : ";
        cin>>name;
        cout << "Enter marks for Subject 1 : ";
        cin >> marks[0];
        cout << "Enter marks for Subject 2 : ";
        cin >> marks[1];
        cout << "Enter marks for Subject 3 : ";
        cin >> marks[2];
        total   = marks[0] + marks[1] + marks[2];  //basic calculation
        average = total / 3;

        string result = checkResult(average);  //function calling
// outputs
        cout << "\t\t\n-------- RESULT FOR  " << name << " --------" << endl;
        cout << "Subject 1 Marks : " << marks[0]        << endl;
        cout << "Subject 2 Marks : " << marks[1]        << endl;
        cout << "Subject 3 Marks : " << marks[2]         << endl;
        cout << "Total Marks     : " << total         << endl;
        cout << "Average Marks   : " << average       << "%" << endl;
        cout << "Status          : " << result        << endl;
        cout << "-----------------------------------"  <<endl; }

    return 0;
}
