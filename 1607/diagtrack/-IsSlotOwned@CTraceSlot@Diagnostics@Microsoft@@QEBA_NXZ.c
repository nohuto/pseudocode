/*
 * XREFs of ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8
 * Callers:
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800058A4 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnUpdateTraceState@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180006120 (-OnUpdateTraceState@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?OnEndScenarioParsing@CAlternativeSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180040390 (-OnEndScenarioParsing@CAlternativeSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?GetTimeToExpirationFiletime@CAlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180040520 (-GetTimeToExpirationFiletime@CAlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetTimeToExpirationFiletime@CMiniSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180047AF0 (-GetTimeToExpirationFiletime@CMiniSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180047D90 (-OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?OnEndScenarioParsing@CAotSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18004D940 (-OnEndScenarioParsing@CAotSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?GetTimeToExpirationFiletime@CAotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18004DAD0 (-GetTimeToExpirationFiletime@CAotSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF7A8 (-ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z @ 0x1800EF94C (-ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z @ 0x1800EFBAC (-ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x1800EFCE4 (-ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z.c)
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EFFE8 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F08A4 (-IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800F22D8 (-GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?OnServiceShutdown@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F28D0 (-OnServiceShutdown@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F2AF0 (-OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1800F2F08 (-PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?OnTraceExpiry@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F3FF0 (-OnTraceExpiry@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F4750 (-StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StopSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F4980 (-StopSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F56F0 (-OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F6174 (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StopSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F63E0 (-StopSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F77D0 (-OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F85B4 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StopSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F8710 (-StopSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(Microsoft::Diagnostics::CTraceSlot *this)
{
  int v2; // eax
  __int64 v3; // rax
  bool v4; // bl
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v6 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  v3 = *((_QWORD *)this + 11) - *(_QWORD *)&GUID_NULL.Data1;
  v7 = 1;
  if ( !v3 )
    v3 = *((_QWORD *)this + 12) - *(_QWORD *)GUID_NULL.Data4;
  v4 = v3 != 0;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v6);
  return v4;
}
