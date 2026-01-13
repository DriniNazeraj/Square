/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drini.nazeraj <drini.nazeraj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/29 16:13:14 by drini.nazer       #+#    #+#             */
/*   Updated: 2025/06/29 16:13:17 by drini.nazer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	print_line(int width, char start, char mid, char end)
{
	int		i;

	i = 1;
	if (width >= 1)
		ft_putchar(start);
	while (i < width - 1)
	{
		ft_putchar(mid);
		i++;
	}
	if (width > 1)
		ft_putchar(end);
	ft_putchar('\n');
}

void	print_error(void)
{
	char	*msg;
	int		i;

	msg = "U can't put 0.\n";
	i = 0;
	while (msg[i])
	{
		ft_putchar(msg[i]);
		i++;
	}
}

void	rush01(int x, int y)
{
	int		i;

	if (x <= 0 || y <= 0)
	{
		print_error();
		return ;
	}
	if (y >= 1)
		print_line(x, '/', '*', '\\');
	i = 1;
	while (i < y - 1)
	{
		print_line(x, '*', ' ', '*');
		i++;
	}
	if (y > 1)
		print_line(x, '\\', '*', '/');
}
