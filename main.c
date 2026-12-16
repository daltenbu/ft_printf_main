#include <stdio.h>
#include <limits.h>
#include "ft_printf.h"

int	main(void)
{
	int		ret_ft;
	int		ret_std;
	char	c = 'A';
	char	*str = "Hello, 42!";
	char	*null_str = NULL;
	void	*ptr = str;
	int		num = -42;
	unsigned int	unum = 4294967295u;

	ft_printf("=== %%c and %%s ===\n");
	ret_ft = ft_printf("ft : [%c] [%s] [NULL: %s]\n", c, str, null_str);
	ret_std = printf("std: [%c] [%s] [NULL: %s]\n", c, str, null_str);
	ft_printf("ret -> ft: %d | std: %d\n\n", ret_ft, ret_std);

	ft_printf("=== %%p ===\n");
	ret_ft = ft_printf("ft : [%p] [NULL: %p]\n", ptr, NULL);
	ret_std = printf("std: [%p] [NULL: %p]\n", ptr, NULL);
	ft_printf("ret -> ft: %d | std: %d\n\n", ret_ft, ret_std);

	ft_printf("=== %%d, %%i, %%u ===\n");
	ret_ft = ft_printf("ft : [%d] [%i] [%u] [INT_MIN: %d]\n", num, num, unum, INT_MIN);
	ret_std = printf("std: [%d] [%i] [%u] [INT_MIN: %d]\n", num, num, unum, INT_MIN);
	ft_printf("ret -> ft: %d | std: %d\n\n", ret_ft, ret_std);

	ft_printf("=== %%x, %%X, %%%% ===\n");
	ret_ft = ft_printf("ft : [%x] [%X] [0: %x] [%%]\n", INT_MIN, 255, 0);
	ret_std = printf("std: [%x] [%X] [0: %x] [%%]\n", INT_MIN, 255, 0);
	ft_printf("ret -> ft: %d | std: %d\n", ret_ft, ret_std);

	return (0);
}
