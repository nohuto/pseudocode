/*
 * XREFs of sub_18010AA5C @ 0x18010AA5C
 * Callers:
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     sub_180171FC8 @ 0x180171FC8 (sub_180171FC8.c)
 *     sub_180174E7B @ 0x180174E7B (sub_180174E7B.c)
 *     sub_180174E9F @ 0x180174E9F (sub_180174E9F.c)
 *     sub_180174EC3 @ 0x180174EC3 (sub_180174EC3.c)
 *     unknown_libname_102 @ 0x180174EE7 (unknown_libname_102.c)
 *     sub_180174F0B @ 0x180174F0B (sub_180174F0B.c)
 *     sub_1801E20C8 @ 0x1801E20C8 (sub_1801E20C8.c)
 *     sub_1801EE274 @ 0x1801EE274 (sub_1801EE274.c)
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x180298428 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 *     unknown_libname_266 @ 0x1802988E1 (unknown_libname_266.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z@4HA_1 @ 0x180298905 (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_180298905.c)
 *     unknown_libname_268 @ 0x180298929 (unknown_libname_268.c)
 *     sub_180298EF0 @ 0x180298EF0 (sub_180298EF0.c)
 *     sub_1802990D1 @ 0x1802990D1 (sub_1802990D1.c)
 *     sub_18029E160 @ 0x18029E160 (sub_18029E160.c)
 *     unknown_libname_275 @ 0x18029E61E (unknown_libname_275.c)
 *     sub_18029E642 @ 0x18029E642 (sub_18029E642.c)
 *     sub_18029E666 @ 0x18029E666 (sub_18029E666.c)
 *     sub_1802A0A70 @ 0x1802A0A70 (sub_1802A0A70.c)
 *     sub_1802A0DBF @ 0x1802A0DBF (sub_1802A0DBF.c)
 *     sub_1802A1F30 @ 0x1802A1F30 (sub_1802A1F30.c)
 *     sub_1802A23E9 @ 0x1802A23E9 (sub_1802A23E9.c)
 *     sub_1802A240D @ 0x1802A240D (sub_1802A240D.c)
 *     ?dtor$0@?0??set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_7 @ 0x1802A2431 (-dtor$0@-0--set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_7.c)
 *     sub_1802A2455 @ 0x1802A2455 (sub_1802A2455.c)
 *     sub_180575298 @ 0x180575298 (sub_180575298.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010AA5C(_DWORD *a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
  {
    result = (unsigned int)(a1[2] - 3);
    if ( (result & 0xFFFFFFFB) == 0 )
      return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 16LL))(*(_QWORD *)a1);
  }
  return result;
}
