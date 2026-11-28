/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x1800182B8
 * Callers:
 *     unknown_libname_5 @ 0x18000C10C (unknown_libname_5.c)
 *     sub_18000C118 @ 0x18000C118 (sub_18000C118.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_0 @ 0x18000C14C (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_18000C14C.c)
 *     ?dtor$1@?0??_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z@4HA @ 0x18000C164 (-dtor$1@-0--_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z@4HA.c)
 *     sub_18000C198 @ 0x18000C198 (sub_18000C198.c)
 *     sub_18000C1A4 @ 0x18000C1A4 (sub_18000C1A4.c)
 *     sub_18000C1C8 @ 0x18000C1C8 (sub_18000C1C8.c)
 *     sub_18000C1D4 @ 0x18000C1D4 (sub_18000C1D4.c)
 *     sub_18000C1F8 @ 0x18000C1F8 (sub_18000C1F8.c)
 *     sub_18000C21C @ 0x18000C21C (sub_18000C21C.c)
 *     sub_18000C228 @ 0x18000C228 (sub_18000C228.c)
 *     sub_18000C24C @ 0x18000C24C (sub_18000C24C.c)
 *     sub_18000C258 @ 0x18000C258 (sub_18000C258.c)
 *     sub_18000C27C @ 0x18000C27C (sub_18000C27C.c)
 *     sub_18000C288 @ 0x18000C288 (sub_18000C288.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete[](*a1);
}
