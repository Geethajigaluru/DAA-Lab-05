#include <iostream>
using namespace std;

int adj[10][10], visited[10], n;

void dfs(int node) {
    cout << node << " ";
    visited[node] = 1;

    for(int i = 0; i < n; i++) {
        if(adj[node][i] == 1 && visited[i] == 0) {
            dfs(i);
        }
    }
}

int main() {
    int e;
    cin >> n >> e;

    for(int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adj[u][v] = adj[v][u] = 1;
    }

    int start;
    cin >> start;

    cout << "DFS Traversal: ";
    dfs(start);
}