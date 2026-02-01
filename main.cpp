#include <bits/stdc++.h>
using namespace std;

int main() {
    cout<<"Please enter number of the Vertex and edges in the graph"<<endl;
    int V, E;
    cin >> V >> E;
    vector<vector<int>> adj(V);
    cout<<"Please enter the edges"<<endl;
    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    srand(time(0));
    int nodes = V;
    while (nodes > 2) {
        int u =(rand() % V);
        while (adj[u].size() == 0)
            u = rand() % V;

        int v = adj[u][rand() % adj[u].size()];

        for (int x : adj[v]) {
            if (x != u)
                adj[u].push_back(x);
        }

        for (int i = 0; i < V; i++) {
            for (int &x : adj[i]) {
                if (x == v)
                   {
                      x = u;
                   }
            }
        }

        vector<int> temp;
        for (int x : adj[u]) {
            if (x != u)
                temp.push_back(x);
        }
        adj[u] = temp;
        adj[v].clear();

        nodes--;
    }

    int cut = 0;
    for (int i = 0; i < V; i++) {
        if (adj[i].size() > 0) {
            cut = adj[i].size();
            break;
        }
    }

    cout << cut << endl;

    return 0;
}
