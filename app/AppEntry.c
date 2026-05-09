#include <stdlib.h>
#include <stdio.h>
#include <string.h>
int main(int argc, char** argv) {
	if (argc > 1) {
		if(strcmp(argv[1], "reexec") == 0) {
			printf("This process is reexec copy, start main program\n");
			system("ls");
			return system("./vutron --no-sandbox");
		}
	}
	char buffer[128];
	printf("Run as master process, change dir and reexec\n");
	sprintf(buffer, "cd /app/opt/vutron && %s reexec", argv[0]);
	return system(buffer);
}
