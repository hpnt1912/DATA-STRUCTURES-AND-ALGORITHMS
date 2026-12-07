#include <bits/stdc++.h>
using namespace std;

int Hash(int key, int M){
    return key % M;
}

int reHash(int key, int M, int i){ 
    return (Hash(key, M) + i) % M; 
}

int insertKey(vector<int>& h, int key, int M){
    int cnt = 0;
    int t = Hash(key, M);
    if (h[t] == -1){
        h[t] = key;
        return 0;
    }
    cnt++;
    for (int i = 1; i < M; i++){
        int k = reHash(key, M, i);
        if (h[k] == -1){
            h[k] = key;
            return cnt;
        }
        else cnt++;
    }
    return cnt;
}

int main(){
    int M, n; cin >> M >> n;
    vector<int> h(M, -1);
    int res = 0;
    for (int i = 0; i < n; i++){
        int key; cin >> key;
        res += insertKey(h, key, M);
    }
    cout << res;
    return 0;
}