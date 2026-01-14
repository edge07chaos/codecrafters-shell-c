#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int	main(void)
{
	ssize_t	bytes_read;
	char	input[1024];

	setbuf(stdout, NULL);
	printf("$ ");
	bytes_read = read(0, input, sizeof(input));
	input[bytes_read] = 0;
	if (bytes_read > 0)
	{
		if (input[bytes_read - 1] == '\n')
			input[bytes_read - 1] = 0;
		printf("%s: command not found\n", input);
	}
	return 0;
}
