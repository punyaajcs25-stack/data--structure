#include <stdio.h>

#define MAX 100

int adj[MAX][MAX];
int visited[MAX];
int n;


void dfs(int v) {
    visited[v] = 1;

    for (int i = 0; i < n; i++) {

        if (adj[v][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}

int main() {
    int edges, u, v;
    int isConnected = 1;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);


    for (int i = 0; i < n; i++) {
        visited[i] = 0;
        for (int j = 0; j < n; j++) {
            adj[i][j] = 0;
        }
    }

    printf("Enter the number of edges: ");
    scanf("%d", &edges);

    printf("Enter the edges (u v) using 0-based indexing:\n");
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }


    if (n > 0) {
        dfs(0);
    }


    for (int i = 0; i < n; i++) {
        if (visited[i] == 0) {
            isConnected = 0;
            break;
        }
    }

    if (isConnected) {
        printf("The graph is connected.\n");
    } else {
        printf("The graph is not connected.\n");
    }

    return 0;
}
