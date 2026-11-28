/*
 * XREFs of sub_180136D84 @ 0x180136D84
 * Callers:
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x180298428 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 *     sub_180298EF0 @ 0x180298EF0 (sub_180298EF0.c)
 *     sub_18029E160 @ 0x18029E160 (sub_18029E160.c)
 *     sub_1802A0A70 @ 0x1802A0A70 (sub_1802A0A70.c)
 *     sub_1802A1F30 @ 0x1802A1F30 (sub_1802A1F30.c)
 *     sub_1803DF468 @ 0x1803DF468 (sub_1803DF468.c)
 *     sub_18059BEE0 @ 0x18059BEE0 (sub_18059BEE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180136D84(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1805EF220, a2);
}
