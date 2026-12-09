#define EMC_REPOWER_PARAM_FLAG 0x454D4350
struct emc_repower_param {
	u32 flag;
	u32 mem_type;
	u32 emc_freq;
	u32 mem_drv;
	u32 mem_width;
	u32 cs_number;
	u32 cs0_size;
	u32 cs1_size;
	u32 cs0_training_addr_v;
	u32 cs0_training_addr_p;
	u32 cs0_training_data_size;
	u32 cs1_training_addr_v;
	u32 cs1_training_addr_p;
	u32 cs1_training_data_size;
	u32 cs0_saved_data[8];
	u32 cs1_saved_data[8];
};
void set_emc_repower_param(struct emc_repower_param *param, u32 umctl_base, u32 publ_base);
void save_emc_trainig_data(struct emc_repower_param *param);
struct emc_repower_param * get_emc_repower_param(void);
void emc_init_repowered(u32 power_off);
