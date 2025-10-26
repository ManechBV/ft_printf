#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		ft_putchar(str[i]);
		i++;
	}
}

void	ft_print_str(va_list args)
{
	char	*str;

	str = (char *) va_arg(args, char *);
	ft_putstr(str);
}

int	ft_printf(const char *s, ...)
{
	va_list		args;
	int			i;
	char		last_char;
	char		*current_str;

	va_start(args, s);
	i = 0;
	last_char = 0;
	while (s[i])
	{
		if (last_char == '%')
		{
			if (s[i] == 's')
				ft_print_str(args);
		}
		else if (s[i] != '%' && last_char != '%')
			ft_putchar(s[i]);
		last_char = s[i];
		i++;
	}
	return (0);
}
