/*
 * XREFs of ?GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF150
 * Callers:
 *     ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EEF58 (-EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF0D8 (-GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x1800EF300 (-OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z.c)
 *     ?ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF7A8 (-ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x1800EFCE4 (-ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap(
        Microsoft::Diagnostics::CTraceManager *this)
{
  unsigned int v2; // eax
  __int64 v3; // rbx
  char *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v5 = (char *)this + 32;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32));
  std::_Check_C_return(v2);
  v3 = *((_QWORD *)this + 14);
  v6 = 1;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v5);
  return v3;
}
