#include <iostream>
#include <string>
using namespace std;

int main() {

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    string s;
    cin >> s;
    int ans = 0;
    for (int i = 1; i < s.size(); i++) {
      if (s[i] == s[i - 1]) {
        if (s[i] == 1 || s[i] != s[i - 2]) {
          ans++;
        }
      }
    }
    cout << ans << endl;
  }
  return 0;
}