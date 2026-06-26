#include <pthread.h>
#include <stdio.h>
#define N 5
int counter=0; pthread_mutex_t m;
void* f(void*arg){pthread_mutex_lock(&m);counter++;pthread_mutex_unlock(&m);return NULL;}
int main(){pthread_t t[N];pthread_mutex_init(&m,NULL);for(int i=0;i<N;i++)pthread_create(&t[i],NULL,f,NULL);for(int i=0;i<N;i++)pthread_join(t[i],NULL);printf("Counter=%d\n",counter);pthread_mutex_destroy(&m);}
