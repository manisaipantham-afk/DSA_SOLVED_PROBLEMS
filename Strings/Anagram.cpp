
#include <iostream>
#include <map>
#include <string>
using namespace std;

class Solution {
public:
    bool anagramStrings(string &s, string &t) {

        if (s.size() != t.size())
            return 0;

        int c = 0, store = 0;

        map<char, int> m1;
        map<char, int> m2;

        for (int x : s) {
            m1[x]++;
        }

        for (int Y : t) {
            m2[Y]++;
        }

        for (auto it : m1) {
            store++;

            for (auto ms : m2) {
                if (it.first == ms.first &&
                    it.second == ms.second) {
                    c++;
                    break;
                }
            }
        }

        if (store == c)
            return 1;

        return 0;
    }
};

int main() {

    Solution obj;

    string s, t;

    cout << "Enter first string: ";
    cin >> s;

    cout << "Enter second string: ";
    cin >> t;

    if (obj.anagramStrings(s, t)) {
        cout << "The strings are Anagrams." << endl;
    }
    else {
        cout << "The strings are NOT Anagrams." << endl;
    }

    return 0;
}
