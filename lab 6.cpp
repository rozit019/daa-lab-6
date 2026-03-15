#include <iostream>
#include <vector>

using namespace std;

void findVertexCover(int V, int E) {
    vector<vector<int>> adj(V);
    vector<bool> visited(V, false);

    cout << "Enter edges (u v):" << endl;
    for (int i = 0; i < E; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    cout << "\nApproximate Vertex Cover: ";
    for (int u = 0; u < V; u++) {
        if (!visited[u]) {
            for (int v : adj[u]) {
                if (!visited[v]) {
                    // Add both endpoints of the edge to the cover
                    visited[u] = true;
                    visited[v] = true;
                    cout << u << " " << v << " ";
                    break;
                }
            }
        }
    }
    cout << endl;
}

int main() {
    int V, E;
    cout << "Enter number of vertices and edges: ";
    if (!(cin >> V >> E)) return 0;

    findVertexCover(V, E);
    return 0;
}