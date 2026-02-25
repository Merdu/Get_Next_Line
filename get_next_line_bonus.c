/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@k1m09s04.42istanbul.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/20 11:40:30 by mersahin          #+#    #+#             */
/*   Updated: 2023/01/20 11:42:13 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*ft_reader(int fd, char *l_str)
{
	char	*buff;
	int		rd_bytes;

	buff = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buff)
		return (NULL);
	rd_bytes = 1;
	while (!ft_strchr(l_str, '\n') && rd_bytes != 0)
	{
		rd_bytes = read(fd, buff, BUFFER_SIZE);
		if (rd_bytes == -1)
		{
			free(buff);
			return (NULL);
		}
		buff[rd_bytes] = '\0';
		l_str = ft_strjoin(l_str, buff);
	}
	free(buff);
	return (l_str);
}

char	*get_next_line(int fd)
{
	char		*line;
	static char	*l_str[4096];

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (0);
	l_str[fd] = ft_reader(fd, l_str[fd]);
	if (!l_str[fd])
		return (NULL);
	line = ft_get_line(l_str[fd]);
	l_str[fd] = ft_new_str(l_str[fd]);
	return (line);
}
