/*
 * XREFs of ?GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x1801435F8
 * Callers:
 *     ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801433BC (-EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180143528 (-GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180143BE0 (-ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x1801440B8 (-ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetInUse(
        Microsoft::Diagnostics::CTraceManager *this)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rax
  int v5; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::CTraceManager *)((char *)this + 176));
  v2 = 0LL;
  v3 = (_QWORD *)((char *)this + 264);
  v4 = 3LL;
  do
  {
    v2 += *v3++;
    --v4;
  }
  while ( v4 );
  if ( v8 )
  {
    v5 = _Mtx_unlock(v7);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  return v2;
}
