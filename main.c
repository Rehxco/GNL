#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	main(void)
{
	char *str;
	int fd;

	fd = open("multi_line.txt", O_RDONLY);
	if (fd < 0)
		return (1);
	str = get_next_line(fd);
	int i = 0;
	while (i++ < 3)
	{
		printf("%s", str);
		free(str);
		str = get_next_line(fd);
	}
	get_next_line(-42);
	free(str);
	close(fd);
	return (0);
}