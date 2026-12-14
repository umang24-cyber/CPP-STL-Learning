#include <bits/stdc++.h>
using namespace std;

int main() {

    int V = 4;

    vector<int> adj[V];

    // Adding undirected edges
    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[0].push_back(2);
    adj[2].push_back(0);

    adj[1].push_back(3);
    adj[3].push_back(1);

    // Printing graph
    for(int i = 0; i < V; i++) {

        cout << i << " -> ";

        for(auto x : adj[i]) {
            cout << x << " ";
        }

        cout << endl;
    }

    return 0;
}