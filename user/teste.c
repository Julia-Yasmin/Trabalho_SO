#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(void)
{
  int pid = getpid();
  int ppid = getppid();

  printf("Processo atual: %d\n", pid);
  printf("Processo pai: %d\n", ppid);

  exit(0);
}