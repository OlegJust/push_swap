/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opidhorn <opidhorn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 20:31:50 by opidhorn          #+#    #+#             */
/*   Updated: 2025/08/04 14:12:13 by opidhorn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"

typedef struct s_stack
{
	int			value;
	int			index;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

	int     check_arg(char *str, t_stack **a);
	void    free_list(t_stack *stack);
	void    error_arg(void);

	int	init_stack(int value, t_stack **a);

#endif
