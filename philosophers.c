#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <time.h>

#define num 5
#define Thinking 0
#define Eating 1

int activity[num];

// For figuring out the left neighbour's index
int Left_neighbour(int i){
    if (i == 0){
        return num - 1;
    }
    else{
        return i - 1;
    }
}

// For figuring out the right neighbour's index
int Right_neighbour(int i){
    if (i == num - 1){
        return 0;
    }
    else{
        return i + 1;
    }
}

// Check the state of the adjacent philosophers
void check(int i){
    if (activity[Left_neighbour(i)] != Eating
        && activity[Right_neighbour(i) != Eating]){
            activity[i] == Eating;
        }
}