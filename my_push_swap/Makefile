# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: opidhorn <opidhorn@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/23 13:46:25 by opidhorn          #+#    #+#              #
#    Updated: 2025/08/04 14:03:47 by opidhorn         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    = push_swap
BONUS   = push_swap_bonus

CC      = cc
CFLAGS  = -Wall -Wextra -Werror -Iincludes

RM      = rm -f

LIBFT_DIR   = libft
LIBFT_A     = $(LIBFT_DIR)/libft.a

SRCS    = src/main.c src/checks.c src/utils.c
OBJS    = $(SRCS:.c=.o)

#SRCS_B  = 
#OBJS_B  = $(SRCS_B:.c=.o)

all: $(NAME)

$(LIBFT_A):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(LIBFT_A)
	$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_DIR) -lft -o $(NAME)

#bonus: $(BONUS)

#$(BONUS): $(OBJS_B) $(LIBFT_A)
#	$(CC) $(CFLAGS) $(OBJS_B) -L$(LIBFT_DIR) -lft -o $(BONUS)

clean:
	$(MAKE) clean -C $(LIBFT_DIR)
	$(RM) $(OBJS) $(OBJS_B)

fclean: clean
	$(MAKE) fclean -C $(LIBFT_DIR)
	$(RM) $(NAME) $(BONUS)

re: fclean all

.PHONY: all clean fclean re bonus
