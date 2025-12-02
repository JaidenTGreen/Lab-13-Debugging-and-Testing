#include <iostream>
#include <vector>
using namespace std;

bool failecture(const vector<int>& attendance_records) {
    int absent_count = 0;
    for (int i = 1; i < attendance_records.size(); ++i) { // bug: starts at 1
        absent_count += (attendance_records[i] == 0);
    }
    return absent_count >= 3;
}

void test(const vector<int>& v) {
    cout << "Test: ";
    for (int x : v) cout << x << " ";
    cout << "\nResult: " << (failecture(v) ? "FAIL" : "PASS") << "\n\n";
}

int main() {
    test({1,1,1,1,1,1,1,1,1,1});     // Q2
    test({0,1,1,1,1,1,1,1,1,1});     // Q3
    test({0,0,1,1,1,1,1,1,1,1});     // Q4
    test({0,0,0,1,1,1,1,1,1,1});     // Q5
    return 0;
}
