/*
 *
 * i2c_mux_virtual.h - I2C multiplexer/switch support
 *
 */


#ifndef _LINUX_I2C_MUX_VIRTUAL_H
#define _LINUX_I2C_MUX_VIRTUAL_H

struct i2c_mux_virtual_platform_mode {
	int		adap_id;
	unsigned int	deselect_on_exit:1;
	unsigned int	class;
};

/* Per mux/switch data, used with i2c_register_board_info */
struct i2c_mux_virtual_platform_data {
	struct i2c_mux_virtual_platform_mode *modes;
	int num_modes;
};

#endif /* _LINUX_I2C_MUX_VIRTUAL_H */
