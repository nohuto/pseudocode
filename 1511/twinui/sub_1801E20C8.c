/*
 * XREFs of sub_1801E20C8 @ 0x1801E20C8
 * Callers:
 *     sub_180171FD4 @ 0x180171FD4 (sub_180171FD4.c)
 *     sub_180171FEC @ 0x180171FEC (sub_180171FEC.c)
 *     sub_180174E87 @ 0x180174E87 (sub_180174E87.c)
 *     sub_180174EAB @ 0x180174EAB (sub_180174EAB.c)
 *     sub_180174ECF @ 0x180174ECF (sub_180174ECF.c)
 *     sub_180174EF3 @ 0x180174EF3 (sub_180174EF3.c)
 *     sub_180174F17 @ 0x180174F17 (sub_180174F17.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_41 @ 0x1802988ED (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1802988ED.c)
 *     ?dtor$1@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z@4HA_1 @ 0x180298911 (-dtor$1@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_180298911.c)
 *     unknown_libname_269 @ 0x180298935 (unknown_libname_269.c)
 *     sub_1802990DD @ 0x1802990DD (sub_1802990DD.c)
 *     unknown_libname_276 @ 0x18029E62A (unknown_libname_276.c)
 *     unknown_libname_277 @ 0x18029E64E (unknown_libname_277.c)
 *     unknown_libname_278 @ 0x18029E672 (unknown_libname_278.c)
 *     sub_1802A0DCB @ 0x1802A0DCB (sub_1802A0DCB.c)
 *     sub_1802A23F5 @ 0x1802A23F5 (sub_1802A23F5.c)
 *     sub_1802A2419 @ 0x1802A2419 (sub_1802A2419.c)
 *     ?dtor$1@?0??set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_7 @ 0x1802A243D (-dtor$1@-0--set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_7.c)
 *     sub_1802A2461 @ 0x1802A2461 (sub_1802A2461.c)
 * Callees:
 *     sub_18010AA5C @ 0x18010AA5C (sub_18010AA5C.c)
 *     sub_18010AAA4 @ 0x18010AAA4 (sub_18010AAA4.c)
 */

__int64 __fastcall sub_1801E20C8(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]

  v1 = *a1;
  sub_18010AAA4(&v5, a1[1]);
  v2 = *(_QWORD *)v1;
  *(_QWORD *)v1 = v5;
  v3 = v6;
  v5 = v2;
  v6 = *(_DWORD *)(v1 + 8);
  *(_DWORD *)(v1 + 8) = v3;
  return sub_18010AA5C(&v5);
}
