#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<int, string> mp;

    // Insert key-value pairs
    mp.insert(make_pair(2805, "JAMES"));
    mp.insert(make_pair(2802, "SMITH"));
    mp.insert(make_pair(2801, "SCOTT"));
    mp.insert(make_pair(2807, "MILLER"));
    mp.insert(make_pair(2804, "JOY"));
    mp.insert(make_pair(2806, "JOHN"));
    mp[2801] = "SAM"; // ? Overwrites "SCOTT"
    mp.insert(make_pair(2803, "BOB"));

    // Display all entries
    cout << "EMPID\tNAME" << endl;
    for (map<int, string>::iterator pos = mp.begin(); pos != mp.end(); ++pos) {
        cout << pos->first << "\t" << pos->second << endl;
    }

    // Find and display value at key 2803
    map<int, string>::iterator pos = mp.find(2803);
    if (pos != mp.end()) {
        cout << "Value at key 2803 is " << pos->second << endl;
    }

    // Erase key 2805
    mp.erase(2805);
    cout << "Map after deletion:" << endl;
    for (pos = mp.begin(); pos != mp.end(); ++pos) {
        cout << pos->first << "\t" << pos->second << endl;
    }

    return 0;
}
