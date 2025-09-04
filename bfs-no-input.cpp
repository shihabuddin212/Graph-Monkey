#include <bits/stdc++.h>
using namespace std;

const int mx = 1e5;

bool vis[mx];
vector <int> graph[mx];

void bfs(int u) {
    queue <int> q;
    q.push(u);
    vis[u] = true;

    while (!q.empty()) {
        u = q.front();
        q.pop();
        cout << u << " ";
        for (int i = 0; i < graph[u].size(); i++) {
            int v = graph[u][i];
            if (!vis[v]) {
                q.push(v);
                vis[v] = true;
            }
        }
    }
}

int main() {
    // Hardcoded graph data - no input required
    int node = 6;  // Number of nodes (0 to 5)
    
    // Creating a sample graph
    // Graph structure:
    // 0 -> 1, 2
    // 1 -> 3
    // 2 -> 4
    // 3 -> 5
    // 4 (no outgoing edges)
    // 5 (no outgoing edges)
    
    graph[0].push_back(1);
    graph[0].push_back(2);
    graph[1].push_back(3);
    graph[2].push_back(4);
    graph[3].push_back(5);
    
    cout << "BFS Traversal: ";
    
    // Perform BFS traversal
    for (int i = 0; i < node; i++) {
        if (!vis[i]) {
            bfs(i);
        }
    }
    cout << "\n";
    return 0;
}
