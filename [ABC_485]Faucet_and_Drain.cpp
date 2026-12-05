#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main (){
    int n, m; // n - faucet, m - drain
    cin >> n >> m;
    int i, j;
    vector<string> s(n);
    vector<int> faucet(n, 0);
    vector<int> drain(m, 0);

    for (i = 0; i < n; i++){
        cin >> s[i];
        for (j = 0; j < m; j++){
            if (s[i][j] == 'o'){
                faucet[i]++;
                drain[j]++;
            }
        }
    }
    //setup faucet & drain
    for (i = 0;i < n; i++){
        if (faucet[i] == 0){
            cout << "Faucet " << i + 1;
            break;
        }
    }
    for (i = 0; i < m; i++){
        if (drain[i] == 0){
            cout << "Drain "<< i + 1;
            break;
        }
    }

    cout << endl << endl << "begin test" << endl;
    cout << n << endl;
    for (i = 0; i < n; i++){
        cout << s[i] << endl;
    }
    cout << endl << "end test" << endl;
    return 0;
}
//Link Problem: https://atcoder.jp/contests/abc485/tasks/abc485_b
/*
g++ -Wall [ABC_485]Faucet_and_Drain.cpp -o main.exe
@"
3 4
oooo
xxxx
oooo
"@ | ./main.exe
*/