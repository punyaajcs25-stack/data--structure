#include <stdio.h>
#include <stdbool.h>

#define MAX 100


int queue[MAX];
int front = -1;
int rear = -1;


void enqueue(int vertex) {
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
    } else {
        if (front == -1) {
            front = 0;
        }
        rear++;
        queue[rear] = vertex;
    }
}


int dequeue() {
    int vertex;
    if (front == -1 || front > rear) {
        return -1;
    } else {
        vertex = queue[front];
        front++;
        return vertex;
    }
}


bool isQueueEmpty() {
    return (front == -1 || front > rear);
}


void bfs(int adjMatrix[MAX][MAX], int numVertices, int startVertex) {
    bool visited[MAX] = {false};


    visited[startVertex] = true;
    enqueue(startVertex);

    printf("BFS Traversal starting from vertex %d: ", startVertex);

    while (!isQueueEmpty()) {
        int currentVertex = dequeue();
        printf("%d ", currentVertex);


        for (int i = 0; i < numVertices; i++) {

            if (adjMatrix[currentVertex][i] == 1 && !visited[i]) {
                visited[i] = true;
                enqueue(i);
            }
        }
    }
    printf("\n");
}

int main() {
    int numVertices = 5;


    int adjMatrix[MAX][MAX] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 1},
        {1, 0, 0, 0, 0},
        {0, 1, 0, 0, 0},
        {0, 1, 0, 0, 0}
    };

    int startVertex = 0;
    bfs(adjMatrix, numVertices, startVertex);

    return 0;
}

