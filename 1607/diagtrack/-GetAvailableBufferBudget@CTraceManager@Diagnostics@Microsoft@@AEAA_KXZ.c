/*
 * XREFs of ?GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF0D8
 * Callers:
 *     ?OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x1800EF1F0 (-OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z.c)
 *     ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x1800EF300 (-OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z.c)
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EFFE8 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF150 (-GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF194 (-GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::CTraceManager::GetAvailableBufferBudget(
        Microsoft::Diagnostics::CTraceManager *this)
{
  unsigned int v2; // eax
  unsigned __int64 TotalBufferBudgetInUse; // rbx
  unsigned __int64 v4; // rdi
  char *v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  v6 = (char *)this + 32;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32));
  std::_Check_C_return(v2);
  v7 = 1;
  TotalBufferBudgetInUse = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetInUse(this);
  v4 = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap(this) - TotalBufferBudgetInUse;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v6);
  return v4;
}
