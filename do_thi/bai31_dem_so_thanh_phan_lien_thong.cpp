

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Dem so thanh phan lien thong cua do thi vo huong.
// Goi y: duyet moi dinh, moi khi gap dinh chua tham thi tang bien dem
// roi DFS/BFS danh dau toan bo dinh cung thanh phan. Tra ve so dem.
// adj[i] da duoc sap xep tang dan san trong main.
int solve(int n, const vector<vector<int>>& adj) {
    vector<bool> visited(n+1, false);
    vector<int> st;

    int cnt = 0;

    for (int start = 1; start <= n; start++){
        if (visited[start]) continue;
        cnt++;
        st.push_back(start);

        while(!st.empty()){
            int u = st.back();
            st.pop_back();

            if (visited[u]) continue;
            visited[u] = true;

            for (int i = (int)adj[u].size() - 1; i >= 0; i--){
                int v = adj[u][i];
                if (!visited[v]){
                    st.push_back(v);
                }
            }
        }
    }
    return cnt;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for (int i = 1; i <= n; i++) {
        sort(adj[i].begin(), adj[i].end());
    }

    cout << solve(n, adj) << "\n";

    return 0;
}
