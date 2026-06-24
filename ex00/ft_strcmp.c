/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acamelo <acamelo@student.42madrid.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 14:22:58 by acamelo           #+#    #+#             */
/*   Updated: 2026/02/19 16:59:18 by acamelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <string.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	a;

	a = 0;
	while (s1[a] != '\0' && s1[a] == s2[a])
	{
		a++;
	}
	return (s1[a] - s2[a]);
}
/*int main(void)
{
    printf("prueba: %d\n", strcmp("a", "a"));
    printf ("1: %d\n", ft_strcmp("hola", "hola"));
    printf ("2: %d\n", ft_strcmp("yo", "yoli"));
    printf ("3: %d\n", ft_strcmp("abc", "abd"));
    printf ("4: %d\n", ft_strcmp("abd", "abc"));
    return(0);
}*/