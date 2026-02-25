/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@k1m09s04.42istanbul.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/09 11:45:10 by mersahin          #+#    #+#             */
/*   Updated: 2023/01/09 11:47:43 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1000
# endif

char	*get_next_line(int fd);
char	*ft_reader(int fd, char *l_str);
char	*ft_strchr(char *s, int c);
char	*ft_strjoin(char *l_str, char *buff);
size_t	ft_strlen(char *s);
char	*ft_get_line(char *l_str);
char	*ft_new_str(char *l_str);

#endif
