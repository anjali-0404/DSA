#include <sstream>
#include <vector>
#include <iostream>
using namespace std;

vector<int> parseInts(string str) {
    stringstream ss(str);
    vector<int> nums;
    int n;
    char c;
    while (ss >> n) {
        nums.push_back(n);
        ss >> c;
    }
    return nums;
}

int main() {
    string str;
    cin >> str;
    vector<int> result = parseInts(str);
    for (int x : result) {
        cout << x << "\n";
    }
}
