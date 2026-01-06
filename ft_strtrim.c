/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdohanic <cdohanic@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 18:34:34 by cdohanic          #+#    #+#             */
/*   Updated: 2025/04/27 16:07:33 by cdohanic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	is_in_set(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

static int	last_pos(char const *s1, char const *set, int len)
{
	int	i;

	i = len - 1;
	while (is_in_set(s1[i], set))
		i--;
	return (i);
}

static int	first_pos(char const *s1, char const *set)
{
	int	i;

	i = 0;
	while (is_in_set(s1[i], set))
		i++;
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		trim_len;
	char	*newstr;
	int		start;

	if (ft_strlen(s1) == 0)
		return (ft_strdup(""));
	i = 0;
	trim_len = last_pos(s1, set, ft_strlen(s1)) - first_pos(s1, set);
	start = first_pos(s1, set);
	newstr = ft_substr(s1, start, trim_len + 1);
	return (newstr);
}
