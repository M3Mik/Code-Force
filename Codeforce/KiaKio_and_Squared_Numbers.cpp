#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false),cin.tie(NULL);
    int n,x,c=0; 
    cin >> n;
    int a[n][150];
    for (int i=0;i<n;i++){
        cin >> a[i][0];
        x = a[i][0];
        for (int j=1;j<150;j++){
            int t = x;
            int s = 0;
            while (t){
                s += (t%10)*(t%10);
                t/=10;
            }
            a[i][j] = s;
            x = s;
        }
    }
    for (int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            bool t = false;
            for (int k=0;k<150;k++){
                if (a[i][k]==a[j][k]){
                    t = true;
                    break;
                }
            }
            if (t) {
                c++;
            }
        }
    }
    cout << c;
    return 0;
}