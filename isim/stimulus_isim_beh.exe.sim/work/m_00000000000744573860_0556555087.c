/**********************************************************************/
/*   ____  ____                                                       */
/*  /   /\/   /                                                       */
/* /___/  \  /                                                        */
/* \   \   \/                                                       */
/*  \   \        Copyright (c) 2003-2009 Xilinx, Inc.                */
/*  /   /          All Right Reserved.                                 */
/* /---/   /\                                                         */
/* \   \  /  \                                                      */
/*  \___\/\___\                                                    */
/***********************************************************************/

/* This file is designed for use with ISim build 0x7708f090 */

#define XSI_HIDE_SYMBOL_SPEC true
#include "xsi.h"
#include <memory.h>
#ifdef __GNUC__
#include <stdlib.h>
#else
#include <malloc.h>
#define alloca _alloca
#endif
static const char *ng0 = "result is %d";
static const char *ng1 = "C:/Users/illus/VerilogProjects/WallaceAdder/stiimulus.v";
static unsigned int ng2[] = {1487019653U, 0U, 190257159U, 0U, 940123465U, 0U, 1113467468U, 0U, 636710602U, 0U, 1084469942U, 0U, 1320658525U, 0U, 113175312U, 0U, 3179389722U, 0U, 3425702056U, 0U, 274136670U, 0U, 3559740118U, 0U, 3241748863U, 0U, 2243602057U, 0U, 1908370329U, 0U, 3735426855U, 0U};
static unsigned int ng3[] = {2083351861U, 0U, 108764365U, 0U, 2705105828U, 0U, 1481976113U, 0U, 2515027865U, 0U, 3338588836U, 0U, 1343876340U, 0U, 120630119U, 0U, 3760187974U, 0U, 2373768651U, 0U, 798963253U, 0U, 3888882361U, 0U, 1956812598U, 0U, 1027605898U, 0U, 2331123516U, 0U, 869680274U, 0U};
static unsigned int ng4[] = {3717358362U, 0U, 629255838U, 0U, 839416168U, 0U, 1218136312U, 0U, 144582909U, 0U, 2310232349U, 0U, 31093994U, 0U, 253051535U, 0U, 320291939U, 0U, 2669772503U, 0U, 1098351611U, 0U, 3168510369U, 0U, 186181060U, 0U, 3586800293U, 0U, 2229358137U, 0U, 2592976061U, 0U};
static unsigned int ng5[] = {3754340215U, 0U, 3062004001U, 0U, 1273763629U, 0U, 904923354U, 0U, 753828393U, 0U, 2704092518U, 0U, 462402044U, 0U, 3236971722U, 0U, 3074398133U, 0U, 3642157443U, 0U, 3094116524U, 0U, 2913637348U, 0U, 357947572U, 0U, 2640427710U, 0U, 3226147327U, 0U, 2682331800U, 0U};
static unsigned int ng6[] = {3928917082U, 0U, 1839062734U, 0U, 1830040847U, 0U, 1482222371U, 0U, 3593219142U, 0U, 3036484209U, 0U, 3451352528U, 0U, 1381561812U, 0U, 865463153U, 0U, 1356718050U, 0U, 923244743U, 0U, 3119458375U, 0U, 3087897640U, 0U, 3976275675U, 0U, 3311842327U, 0U, 132526832U, 0U};
static unsigned int ng7[] = {2974153118U, 0U, 2979440458U, 0U, 1927520712U, 0U, 3956725069U, 0U, 3794715118U, 0U, 3507684835U, 0U, 1530832065U, 0U, 542974201U, 0U, 2254837239U, 0U, 3407237180U, 0U, 3978688294U, 0U, 563506896U, 0U, 3044108933U, 0U, 2584255620U, 0U, 746557563U, 0U, 390083507U, 0U};
static unsigned int ng8[] = {3836119703U, 0U, 1308853748U, 0U, 2074648789U, 0U, 3869751813U, 0U, 1358622022U, 0U, 1079645498U, 0U, 2827612897U, 0U, 1375573576U, 0U, 2361116366U, 0U, 2054196308U, 0U, 2126529875U, 0U, 2935845330U, 0U, 1100420967U, 0U, 3568889329U, 0U, 1475034224U, 0U, 3144646387U, 0U};
static unsigned int ng9[] = {2824557871U, 0U, 1983366969U, 0U, 3152325100U, 0U, 521387633U, 0U, 945587029U, 0U, 1771093898U, 0U, 580949972U, 0U, 2939951312U, 0U, 2797432823U, 0U, 941932671U, 0U, 2199614936U, 0U, 2764364121U, 0U, 4145492008U, 0U, 546486751U, 0U, 394900135U, 0U, 1027012069U, 0U};
static unsigned int ng10[] = {2185380002U, 0U, 75906933U, 0U, 4023806730U, 0U, 4202273869U, 0U, 1049424023U, 0U, 417203760U, 0U, 452715556U, 0U, 1080719438U, 0U, 1450686849U, 0U, 2726591885U, 0U, 2259302320U, 0U, 102314791U, 0U, 2650898964U, 0U, 3621609261U, 0U, 900266256U, 0U, 3534455591U, 0U};
static unsigned int ng11[] = {2533422002U, 0U, 4235743900U, 0U, 3479134565U, 0U, 3437504873U, 0U, 2730906124U, 0U, 1889001156U, 0U, 2241350003U, 0U, 3191437947U, 0U, 2289098212U, 0U, 3380834362U, 0U, 1245414077U, 0U, 1606235700U, 0U, 121495507U, 0U, 4071304212U, 0U, 2610024881U, 0U, 2229826598U, 0U};

void Monitor_10_1(char *);
void Monitor_10_1(char *);


static void Monitor_10_1_Func(char *t0)
{
    char *t2;
    char *t3;

LAB0:    t2 = (t0 + 1048U);
    t3 = *((char **)t2);
    xsi_vlogfile_write(1, 0, 3, ng0, 2, t0, (char)119, t3, 14);

LAB1:    return;
}

static void Initial_9_0(char *t0)
{
    char *t1;
    char *t2;
    char *t3;
    char *t4;

LAB0:    t1 = (t0 + 2368U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(9, ng1);

LAB4:    xsi_set_current_line(10, ng1);
    t2 = (t0 + 2176);
    xsi_process_wait(t2, 1000LL);
    *((char **)t1) = &&LAB5;

LAB1:    return;
LAB5:    xsi_set_current_line(10, ng1);
    Monitor_10_1(t0);
    xsi_set_current_line(11, ng1);
    t2 = (t0 + 2176);
    xsi_process_wait(t2, 10000LL);
    *((char **)t1) = &&LAB6;
    goto LAB1;

LAB6:    xsi_set_current_line(11, ng1);
    t3 = ((char*)((ng2)));
    t4 = (t0 + 1448);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 512);
    xsi_set_current_line(12, ng1);
    t2 = (t0 + 2176);
    xsi_process_wait(t2, 10000LL);
    *((char **)t1) = &&LAB7;
    goto LAB1;

LAB7:    xsi_set_current_line(12, ng1);
    t3 = ((char*)((ng3)));
    t4 = (t0 + 1448);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 512);
    xsi_set_current_line(13, ng1);
    t2 = (t0 + 2176);
    xsi_process_wait(t2, 10000LL);
    *((char **)t1) = &&LAB8;
    goto LAB1;

LAB8:    xsi_set_current_line(13, ng1);
    t3 = ((char*)((ng4)));
    t4 = (t0 + 1448);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 512);
    xsi_set_current_line(14, ng1);
    t2 = (t0 + 2176);
    xsi_process_wait(t2, 10000LL);
    *((char **)t1) = &&LAB9;
    goto LAB1;

LAB9:    xsi_set_current_line(14, ng1);
    t3 = ((char*)((ng5)));
    t4 = (t0 + 1448);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 512);
    xsi_set_current_line(15, ng1);
    t2 = (t0 + 2176);
    xsi_process_wait(t2, 10000LL);
    *((char **)t1) = &&LAB10;
    goto LAB1;

LAB10:    xsi_set_current_line(15, ng1);
    t3 = ((char*)((ng6)));
    t4 = (t0 + 1448);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 512);
    xsi_set_current_line(16, ng1);
    t2 = (t0 + 2176);
    xsi_process_wait(t2, 10000LL);
    *((char **)t1) = &&LAB11;
    goto LAB1;

LAB11:    xsi_set_current_line(16, ng1);
    t3 = ((char*)((ng7)));
    t4 = (t0 + 1448);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 512);
    xsi_set_current_line(17, ng1);
    t2 = (t0 + 2176);
    xsi_process_wait(t2, 10000LL);
    *((char **)t1) = &&LAB12;
    goto LAB1;

LAB12:    xsi_set_current_line(17, ng1);
    t3 = ((char*)((ng8)));
    t4 = (t0 + 1448);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 512);
    xsi_set_current_line(18, ng1);
    t2 = (t0 + 2176);
    xsi_process_wait(t2, 10000LL);
    *((char **)t1) = &&LAB13;
    goto LAB1;

LAB13:    xsi_set_current_line(18, ng1);
    t3 = ((char*)((ng9)));
    t4 = (t0 + 1448);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 512);
    xsi_set_current_line(19, ng1);
    t2 = (t0 + 2176);
    xsi_process_wait(t2, 10000LL);
    *((char **)t1) = &&LAB14;
    goto LAB1;

LAB14:    xsi_set_current_line(19, ng1);
    t3 = ((char*)((ng10)));
    t4 = (t0 + 1448);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 512);
    xsi_set_current_line(20, ng1);
    t2 = (t0 + 2176);
    xsi_process_wait(t2, 10000LL);
    *((char **)t1) = &&LAB15;
    goto LAB1;

LAB15:    xsi_set_current_line(20, ng1);
    t3 = ((char*)((ng11)));
    t4 = (t0 + 1448);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 512);
    goto LAB1;

}

void Monitor_10_1(char *t0)
{
    char *t1;
    char *t2;

LAB0:    t1 = (t0 + 2424);
    t2 = (t0 + 2936);
    xsi_vlogfile_monitor((void *)Monitor_10_1_Func, t1, t2);

LAB1:    return;
}


extern void work_m_00000000000744573860_0556555087_init()
{
	static char *pe[] = {(void *)Initial_9_0,(void *)Monitor_10_1};
	xsi_register_didat("work_m_00000000000744573860_0556555087", "isim/stimulus_isim_beh.exe.sim/work/m_00000000000744573860_0556555087.didat");
	xsi_register_executes(pe);
}
