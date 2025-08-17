/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otkibou <otkibou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 18:26:00 by otkibou           #+#    #+#             */
/*   Updated: 2025/08/17 19:02:52 by otkibou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	rush(int x, int y)
{
	int	hight;
	int	width;

	if (x < 0 || y < 0)
		return ;
	hight = 0;
	while (hight < y)
	{
		width = 0;
		while (width < x)
		{
			if ((hight == 0 && width == 0) || (hight == y - 1 && width == x - 1)
				|| (hight == 0 && width == x - 1) || (width == 0 && hight == y - 1))
				ft_putchar('o');
			if (hight == 0 || hight == x - 1)
				ft_putchar('-');
			else if (width == y - 1 || width == 0)
				ft_putchar('|');
			else
				ft_putchar(' ');
			width++;
		}
		ft_putchar('\n');
		hight++;
	}
}


int	main(void)
{
	rush(25, 5);
	return (0);
}
