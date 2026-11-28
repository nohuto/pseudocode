/*
 * XREFs of sub_1801E2D20 @ 0x1801E2D20
 * Callers:
 *     unknown_libname_85 @ 0x1801742E2 (unknown_libname_85.c)
 *     sub_180174328 @ 0x180174328 (sub_180174328.c)
 *     sub_180174378 @ 0x180174378 (sub_180174378.c)
 *     sub_18017449C @ 0x18017449C (sub_18017449C.c)
 *     sub_1801744DC @ 0x1801744DC (sub_1801744DC.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_9 @ 0x18017456A (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18017456A.c)
 *     sub_1801745D0 @ 0x1801745D0 (sub_1801745D0.c)
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_8 @ 0x18017621A (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_8.c)
 *     sub_180176391 @ 0x180176391 (sub_180176391.c)
 *     sub_1801764E7 @ 0x1801764E7 (sub_1801764E7.c)
 *     sub_18022B162 @ 0x18022B162 (sub_18022B162.c)
 *     sub_18022B66A @ 0x18022B66A (sub_18022B66A.c)
 *     sub_18022B99F @ 0x18022B99F (sub_18022B99F.c)
 *     sub_18022BFEA @ 0x18022BFEA (sub_18022BFEA.c)
 *     sub_18022C0FA @ 0x18022C0FA (sub_18022C0FA.c)
 * Callees:
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E2D20(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v2 == sub_180096D90 )
      return sub_180096D90(v1);
    else
      return v2(v1);
  }
  return result;
}
