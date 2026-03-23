#include <stdio.h>
#include <unistd.h>

void multiples_process() {
  // two to the power of n forks
  fork();
  fork();
  fork();
}

void create_n_process(int n) {

}
int main(int argc, char* argv[]) {
  printf("before fork\n");
  //multiples_process();
  int id = fork();
  if(id == 0) {
    fork();
  }
  printf("hello world\n");
  // int pid = fork();
  // if(pid == 0) {
  //   printf("on child process\n");
  // } else {
  //   printf("on parent process\n");
  // }
  return 0;
}