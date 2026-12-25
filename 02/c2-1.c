#include <unistd.h>

int main (int argc, char *argv[]) {
  register int a = 10;
  register int b = 20;

  a = a + b;

  _exit(a);
}
