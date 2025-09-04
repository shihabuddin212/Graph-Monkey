#include <bits/stdc++.h>
using namespace std;

const int mx = 1e5;

bool vis[mx];
vector <int> graph[mx];

void dfs(int u) {
    cout << u << " ";
    vis[u] = true;

    for (int i = 0; i < graph[u].size(); i++) {
        int v = graph[u][i];
        if (!vis[v]) {
            dfs(v);
        }
    }
}

int main() {
    // Hardcoded graph example
    // Graph: 0-1-2, 3-4
    int node = 5;
    
    // Adding edges manually
    graph[0].push_back(1);
    graph[1].push_back(0);
    graph[1].push_back(2);
    graph[2].push_back(1);
    graph[3].push_back(4);
    graph[4].push_back(3);

    cout << "DFS traversal of the graph: ";
    for (int i = 0; i < node; i++) {
        if (!vis[i]) {
            dfs(i);
        }
    }
    cout << "\n";
    return 0;
}
