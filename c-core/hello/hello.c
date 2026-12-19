#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argv;
	(void)argc;
	write(1, "Hello World!\n", 13);
	return (0);
}
