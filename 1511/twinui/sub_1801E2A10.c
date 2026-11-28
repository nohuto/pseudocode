/*
 * XREFs of sub_1801E2A10 @ 0x1801E2A10
 * Callers:
 *     ?dtor$0@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA @ 0x18017416E (-dtor$0@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA.c)
 *     sub_180175130 @ 0x180175130 (sub_180175130.c)
 *     sub_180205F5A @ 0x180205F5A (sub_180205F5A.c)
 *     sub_180205F72 @ 0x180205F72 (sub_180205F72.c)
 *     unknown_libname_164 @ 0x180205F8A (unknown_libname_164.c)
 *     sub_18020607B @ 0x18020607B (sub_18020607B.c)
 *     sub_180206093 @ 0x180206093 (sub_180206093.c)
 *     sub_18020681D @ 0x18020681D (sub_18020681D.c)
 *     ?dtor$1@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_13 @ 0x180206835 (-dtor$1@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_13.c)
 *     sub_18020DA8F @ 0x18020DA8F (sub_18020DA8F.c)
 *     ?dtor$0@?0??InternalCreateScheduleGroup@SchedulerBase@details@Concurrency@@AEAAPEAVScheduleGroup@3@PEAVlocation@3@@Z@4HA_0 @ 0x180425B25 (-dtor$0@-0--InternalCreateScheduleGroup@SchedulerBase@details@Concurrency@@AEAAPEAV_ea_180425B25.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_75 @ 0x18042600C (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18042600C.c)
 *     sub_1804281B9 @ 0x1804281B9 (sub_1804281B9.c)
 *     sub_180428A53 @ 0x180428A53 (sub_180428A53.c)
 *     sub_180431F67 @ 0x180431F67 (sub_180431F67.c)
 *     sub_18043222E @ 0x18043222E (sub_18043222E.c)
 *     unknown_libname_449 @ 0x180437E4A (unknown_libname_449.c)
 *     unknown_libname_517 @ 0x18044A5BB (unknown_libname_517.c)
 *     sub_18044A5D3 @ 0x18044A5D3 (sub_18044A5D3.c)
 *     sub_180458320 @ 0x180458320 (sub_180458320.c)
 *     sub_180459B15 @ 0x180459B15 (sub_180459B15.c)
 *     sub_180459C0E @ 0x180459C0E (sub_180459C0E.c)
 *     unknown_libname_542 @ 0x18045A28D (unknown_libname_542.c)
 *     sub_18045B13D @ 0x18045B13D (sub_18045B13D.c)
 *     unknown_libname_549 @ 0x18045CB3F (unknown_libname_549.c)
 *     sub_18045EA88 @ 0x18045EA88 (sub_18045EA88.c)
 *     sub_18045F585 @ 0x18045F585 (sub_18045F585.c)
 *     ?dtor$1@?0??set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_20 @ 0x18045F59D (-dtor$1@-0--set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_20.c)
 *     sub_18045FE69 @ 0x18045FE69 (sub_18045FE69.c)
 *     sub_18045FED5 @ 0x18045FED5 (sub_18045FED5.c)
 *     ?dtor$1@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_25 @ 0x18046D077 (-dtor$1@-0--set@-$task_completion_event@U-$pair@EPEAV_CancellationTokenState@detail_ea_18046D077.c)
 *     sub_18046DA44 @ 0x18046DA44 (sub_18046DA44.c)
 *     sub_18046FE59 @ 0x18046FE59 (sub_18046FE59.c)
 *     ?dtor$0@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_14 @ 0x18047A537 (-dtor$0@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_14.c)
 *     sub_1804853E1 @ 0x1804853E1 (sub_1804853E1.c)
 *     sub_18048581F @ 0x18048581F (sub_18048581F.c)
 *     sub_180487794 @ 0x180487794 (sub_180487794.c)
 *     unknown_libname_605 @ 0x180487CB4 (unknown_libname_605.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801E2A10(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
