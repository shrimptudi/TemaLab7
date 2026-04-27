#include <stdio.h>
#include <stdlib.h>

//EX1
/*
#define MAX 5

int adjMatrix[MAX][MAX] = {0};
int visited[MAX];

// Funcție pentru adăugarea unei muchii (Graf Neorientat)
void addEdge(int src, int dest) {
    adjMatrix[src][dest] = 1;
    adjMatrix[dest][src] = 1;
}

// Parcurgere în Adâncime (DFS) - utilizează recursivitate (stivă implicită) [cite: 85, 99]
void DFS(int vertex) {
    visited[vertex] = 1;
    printf("%d ", vertex);

    for (int i = 0; i < MAX; i++) {
        if (adjMatrix[vertex][i] == 1 && !visited[i]) {
            DFS(i);
        }
    }
}

// Parcurgere în Lățime (BFS) - utilizează o coadă [cite: 91, 105]
void BFS(int startNode) {
    int queue[MAX];
    int front = 0, rear = 0;
    int visitedBFS[MAX] = {0};

    visitedBFS[startNode] = 1;
    queue[rear++] = startNode;

    while (front < rear) {
        int current = queue[front++];
        printf("%d ", current);

        for (int i = 0; i < MAX; i++) {
            if (adjMatrix[current][i] == 1 && !visitedBFS[i]) {
                visitedBFS[i] = 1;
                queue[rear++] = i;
            }
        }
    }
}

int main() {
    // Construim graful din exemplul sursei [cite: 32, 33]
    addEdge(0, 1); // a-b
    addEdge(0, 2); // a-c
    addEdge(1, 3); // b-d
    addEdge(2, 3); // c-d
    addEdge(3, 4); // d-e

    printf("Matricea de Adiacenta:\n");
    for(int i=0; i<MAX; i++) {
        for(int j=0; j<MAX; j++) printf("%d ", adjMatrix[i][j]);
        printf("\n");
    }

    printf("\nParcurgere DFS pornind din nodul 0: ");
    DFS(0);

    printf("\nParcurgere BFS pornind din nodul 0: ");
    BFS(0);

    return 0;
}
*/

//EX2

/*
// Parcurge DFS pentru cautare drum
int hasPath(int n, int adj[n][n], int current, int target, int visited[]) {
    if (current == target) return 1;
    visited[current] = 1;

    for (int i = 0; i < n; i++) {
        if (adj[current][i] && !visited[i]) {
            if (hasPath(n, adj, i, target, visited)) return 1;
        }
    }
    return 0;
}

int main() {
    int adj[4][4] = {{0,1,0,0},{0,0,1,0},{0,0,0,1},{0,0,0,0}};
    int visited[4] = {0};

    if (hasPath(4, adj, 0, 3, visited)) printf("Exista drum.\n");
    else printf("Nu exista drum.\n");

    return 0;
}*/

//EX3
/*


// Parcurge DFS pentru detectare ciclu
int isCyclic(int n, int adj[n][n], int v, int visited[], int parent) {
    visited[v] = 1;
    for (int i = 0; i < n; i++) {
        if (adj[v][i]) {
            if (!visited[i]) {
                if (isCyclic(n, adj, i, visited, v)) return 1;
            } else if (i != parent) return 1;
        }
    }
    return 0;
}

int main() {
    int adj[3][3] = {{0,1,1},{1,0,1},{1,1,0}};
    int visited[3] = {0};

    if (isCyclic(3, adj, 0, visited, -1)) printf("Exista ciclu.\n");
    else printf("Nu exista ciclu.\n");

    return 0;
}*/

//EX4
/*

// Parcurge BFS pentru distanta minima
void findDist(int n, int adj[n][n], int vals[]) {
    int minI = 0, maxI = 0;
    for (int i = 1; i < n; i++) {
        if (vals[i] < vals[minI]) minI = i;
        if (vals[i] > vals[maxI]) maxI = i;
    }

    int dist[n], q[n], f = 0, r = 0;
    for (int i = 0; i < n; i++) dist[i] = -1;

    dist[minI] = 0;
    q[r++] = minI;

    while (f < r) {
        int u = q[f++];
        for (int v = 0; v < n; v++) {
            if (adj[u][v] && dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q[r++] = v;
            }
        }
    }

    printf("Distanta de la minim la maxim: %d\n", dist[maxI]);
}

int main() {
    int values[] = {10, 5, 20, 15, 30};
    int adj[5][5] = {{0,1,1,0,0},{1,0,0,1,0},{1,0,0,0,1},{0,1,0,0,1},{0,0,1,1,0}};
    findDist(5, adj, values);
    return 0;
}*/