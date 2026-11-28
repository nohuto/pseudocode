/*
 * XREFs of sub_1801E2DC8 @ 0x1801E2DC8
 * Callers:
 *     sub_1801742EE @ 0x1801742EE (sub_1801742EE.c)
 *     sub_180174384 @ 0x180174384 (sub_180174384.c)
 *     sub_180174576 @ 0x180174576 (sub_180174576.c)
 *     unknown_libname_91 @ 0x1801745F4 (unknown_libname_91.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_18 @ 0x18017639D (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18017639D.c)
 *     ?dtor$0@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_5 @ 0x1801764F3 (-dtor$0@-0--set@-$task_completion_event@U-$pair@EPEAV_CancellationTokenState@detail_ea_1801764F3.c)
 *     sub_18022B16E @ 0x18022B16E (sub_18022B16E.c)
 *     sub_18022B676 @ 0x18022B676 (sub_18022B676.c)
 *     sub_18022B9AB @ 0x18022B9AB (sub_18022B9AB.c)
 *     ?dtor$0@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_8 @ 0x18022BFF6 (-dtor$0@-0--set@-$task_completion_event@U-$pair@EPEAV_CancellationTokenState@detail_ea_18022BFF6.c)
 *     ?dtor$0@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_9 @ 0x18022C106 (-dtor$0@-0--set@-$task_completion_event@U-$pair@EPEAV_CancellationTokenState@detail_ea_18022C106.c)
 * Callees:
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E2DC8(__int64 *a1)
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
