/*
Name: Rami Gharib
Lab 13
KUID: 3172803
Collaborators: None
5 Answered Questions:

1) The loop in the original function starts at index 1 instead of 0, which means the first lecture’s attendance never gets counted. That’s incorrect because the program is supposed to check all 10 attendance values.
2) {1,1,1,1,1,1,1,1,1,1} Since the first value is 1 (meaning the student is present), skipping it doesn’t change the number of absences. 
3){1,0,0,1,1,1,1,1,1,1} Here, the first element is 1 again, so even though the loop incorrectly starts at index 1, both functions count the same number of absences (2). The internal state is still correct.
4){0,1,1,1,1,1,1,1,1,1} The first element is 0, so skipping it changes the internal absent count. The internal state is wrong (error state), but the final output is the same.
5) {0,0,0,1,1,1,1,1,1,1} (Correct function: 3 absences: FAIL) (Original function: counts only 2: PASS) This is a failure because the user sees the wrong result.

*/

#include <iostream>
#include <vector>
using namespace std;
/*
Original function from the lab (this one contains the bug).
The issue is that the loop starts at index 1 instead of 0.
*/
bool fail_lecture_original(const vector<int>& attendance_records){
    int absent_count = 0;
    for (int i = 1; i < attendance_records.size(); ++i){
        absent_count += (attendance_records[i] == 0);
    }
    return absent_count >= 3;
}
/*
Corrected version of the function.
Here the loop correctly starts at index 0,
so all 10 attendance values get counted.
*/
bool fail_lecture_corrected(const vector<int>& attendance_records){
    int absent_count = 0;
    for (int i = 0; i < attendance_records.size(); ++i){
        absent_count += (attendance_records[i] == 0);
    }
    return absent_count >= 3;
}
/*
Helper function to print a test case and
compare the results from the original and corrected functions.
*/
void print_test(const vector<int>& v){
    cout << "Attendance: ";
    for (int x : v) cout << x << " ";
    cout << endl;
    cout << "Original output:  "
         << (fail_lecture_original(v) ? "FAIL" : "PASS") << endl;
    cout << "Corrected output: "
         << (fail_lecture_corrected(v) ? "FAIL" : "PASS") << endl;
    cout << "------------------------------" << endl;
}
int main(){
    // Q2: Does NOT execute the fault in a harmful way
    vector<int> tc2 = {1,1,1,1,1,1,1,1,1,1};
    // Q3: Executes the fault but no error state
    vector<int> tc3 = {1,0,0,1,1,1,1,1,1,1};
    // Q4: Error state but no failure
    vector<int> tc4 = {0,1,1,1,1,1,1,1,1,1};
    // Q5: Failure occurs
    vector<int> tc5 = {0,0,0,1,1,1,1,1,1,1};
    print_test(tc2);
    print_test(tc3);
    print_test(tc4);
    print_test(tc5);
    return 0;
}