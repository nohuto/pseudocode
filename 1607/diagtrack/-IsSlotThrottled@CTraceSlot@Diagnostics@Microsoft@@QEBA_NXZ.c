/*
 * XREFs of ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4
 * Callers:
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180005FF0 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?OnUpdateTraceState@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180006120 (-OnUpdateTraceState@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF7A8 (-ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z @ 0x1800EF94C (-ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z @ 0x1800EFBAC (-ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x1800EFCE4 (-ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z.c)
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EFFE8 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F08FC (-IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?OnServiceShutdown@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F28D0 (-OnServiceShutdown@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F4400 (-SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     ?IsAotPermitted@CAotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800F5458 (-IsAotPermitted@CAotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F5BE0 (-SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(Microsoft::Diagnostics::CTraceSlot *this)
{
  Microsoft::Diagnostics::CTraceSlot *v1; // rbx
  int v2; // eax
  char *v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  v1 = this;
  v4 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  LOBYTE(v1) = *((_BYTE *)v1 + 141);
  v5 = 1;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v4);
  return (char)v1;
}
