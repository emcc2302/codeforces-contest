#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        map<int,int> last, second;
        int left = 1, ans = 0;

        for(int i = 1; i <= n; i++){
            int x;
            cin >> x;

            if(last[x] && last[x] >= left-1)
                ans++;

            if(second[x] && second[x] >= left-1)
                ans++;

            left = max(left, last[x]+1);

            second[x] = last[x];
            last[x] = i;
        }

        cout << ans << endl;
    }

    return 0;
}