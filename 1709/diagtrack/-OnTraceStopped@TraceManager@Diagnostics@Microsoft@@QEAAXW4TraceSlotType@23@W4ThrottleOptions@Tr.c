/*
 * XREFs of ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@W4ThrottleOptions@TraceStateOptions@23@W4AutoTraceOptions@623@@Z @ 0x180108524
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18010B600 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180107140 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010867C (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180108E08 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnTraceStopped(__int64 a1, unsigned int a2, int a3, int a4)
{
  __int64 v6; // rbx
  int v8; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  v6 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (struct _Mtx_internal_imp_t *)(a1 + 184));
  *(_QWORD *)(a1 + 8 * v6 + 272) = 0LL;
  if ( !a3 )
    Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces((Microsoft::Diagnostics::TraceManager *)a1);
  Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer((Microsoft::Diagnostics::TraceManager *)a1);
  if ( !a4 )
    Microsoft::Diagnostics::TraceManager::StartAutoTraces((Microsoft::Diagnostics::TraceManager *)a1);
  if ( v10 )
  {
    v8 = _Mtx_unlock(v9);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
