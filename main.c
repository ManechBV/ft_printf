#include <stdio.h>

int	ft_printf(const char *s, ...);

int	main()
{
	char *ok = "mere la pute";
	ft_printf("nique ta %s", ok);
	return (0);
}
