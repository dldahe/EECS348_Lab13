#include <iostream>
#include <vector>
using namespace std;

// Faulty function given in lab
bool failllecture_faulty(const vector<int>& attendance_records) {
    int absentcount = 0;
    for (int i = 1; i < attendance_records.size(); ++i) {
        absentcount += attendance_records[i] == 0;
    }
    return absentcount >= 3;
}

// Fixed version
bool failllecture_fixed(const vector<int>& attendance_records) {
    int absentcount = 0;
    for (int i = 0; i < attendance_records.size(); ++i) {
        absentcount += attendance_records[i] == 0;
    }
    return absentcount >= 3;
}

void runTest(vector<int> rec, string name) {
    bool faulty = failllecture_faulty(rec);
    bool fixed  = failllecture_fixed(rec);

    cout << name << ":\n";
    cout << " Input: ";
    for (int i : rec) cout << i << " ";
    cout << "\n Faulty Output: " << (faulty ? "FAIL" : "PASS");
    cout << "\n Correct Output: " << (fixed ? "FAIL" : "PASS");
    cout << "\n\n";
}

int main() {
    runTest({1,1,1,1,1,1,1,1,1,1},  "TC1: Fault not executed");
    runTest({0,1,1,1,1,1,1,1,1,1},  "TC2: Executes fault but no error");
    runTest({0,0,1,1,1,1,1,1,1,1},  "TC3: Error state no failure");
    runTest({0,1,0,0,1,1,1,1,1,1},  "TC4: Failure occurs");

    return 0;
}
