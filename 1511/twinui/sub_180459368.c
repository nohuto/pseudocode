/*
 * XREFs of sub_180459368 @ 0x180459368
 * Callers:
 *     sub_1801EF580 @ 0x1801EF580 (sub_1801EF580.c)
 *     sub_18021891C @ 0x18021891C (sub_18021891C.c)
 *     sub_1802B1944 @ 0x1802B1944 (sub_1802B1944.c)
 *     sub_180329150 @ 0x180329150 (sub_180329150.c)
 *     sub_18038E978 @ 0x18038E978 (sub_18038E978.c)
 *     ?dtor$0@?0???1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_30 @ 0x18045197F (-dtor$0@-0---1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_30.c)
 *     sub_1804527EC @ 0x1804527EC (sub_1804527EC.c)
 *     sub_180452B94 @ 0x180452B94 (sub_180452B94.c)
 *     sub_180452CE0 @ 0x180452CE0 (sub_180452CE0.c)
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 *     sub_1804539C0 @ 0x1804539C0 (sub_1804539C0.c)
 *     sub_180454630 @ 0x180454630 (sub_180454630.c)
 *     sub_18045DD18 @ 0x18045DD18 (sub_18045DD18.c)
 *     sub_180468E44 @ 0x180468E44 (sub_180468E44.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_180469614 @ 0x180469614 (sub_180469614.c)
 *     sub_18046DEA4 @ 0x18046DEA4 (sub_18046DEA4.c)
 *     sub_18046FB48 @ 0x18046FB48 (sub_18046FB48.c)
 *     ??1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_1 @ 0x180471790 (--1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_1.c)
 *     sub_180474310 @ 0x180474310 (sub_180474310.c)
 *     sub_180476150 @ 0x180476150 (sub_180476150.c)
 *     sub_1804763F8 @ 0x1804763F8 (sub_1804763F8.c)
 *     sub_180488BB4 @ 0x180488BB4 (sub_180488BB4.c)
 *     sub_1804E0B40 @ 0x1804E0B40 (sub_1804E0B40.c)
 *     sub_18051D270 @ 0x18051D270 (sub_18051D270.c)
 *     sub_180539EA8 @ 0x180539EA8 (sub_180539EA8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180459368(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  bool v3; // zf

  if ( *(_DWORD *)(a1 + 24) )
  {
    v3 = *(_DWORD *)(a1 + 24) == 2;
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( v3 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  else
  {
    v2 = *(DirectUI::Element **)(a1 + 8);
    if ( v2 )
    {
      DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
      if ( *(_QWORD *)(a1 + 8) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 8LL))(a1, *(_QWORD *)(a1 + 8));
    }
  }
}
