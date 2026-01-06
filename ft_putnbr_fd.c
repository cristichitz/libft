/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdohanic <cdohanic@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 12:38:31 by cdohanic          #+#    #+#             */
/*   Updated: 2025/04/27 17:19:21 by cdohanic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_length(int num)
{
	int	power_ten;

	power_ten = 1;
	if (num < 0)
		num = -num;
	if (num == 0)
		return (1);
	while (num >= 10)
	{
		num = num / 10;
		power_ten = power_ten * 10;
	}
	return (power_ten);
}

void	ft_putnbr_fd(int n, int fd)
{
	int		l;
	char	r;

	if (n == -2147483648)
	{
		write (fd, "-2147483648", 11);
		return ;
	}
	l = ft_length(n);
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	while (l >= 1)
	{
		r = n / l + '0';
		write(fd, &r, 1);
		n = n % l;
		l = l / 10;
	}
}
