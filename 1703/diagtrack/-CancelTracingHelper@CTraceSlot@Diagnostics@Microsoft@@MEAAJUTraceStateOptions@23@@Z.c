/*
 * XREFs of ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18000F730
 * Callers:
 *     ?CancelTracingHelper@CAlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18000E4C0 (-CancelTracingHelper@CAlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000F55C (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800190B0 (-Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x180075F9C (-ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z.c)
 *     ?StartAutoTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180143B68 (-StartAutoTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180144390 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_qxq @ 0x1801481E0 (Template_qxq.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::CancelTracingHelper(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  Microsoft::Diagnostics::CTraceManager *v8; // rsi
  int v9; // r15d
  int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  const GUID *v14; // r9
  int v15; // eax
  const char *v16; // r9
  __int64 result; // rax
  _Mtx_t v18; // [rsp+38h] [rbp-30h] BYREF
  char v19; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v4 = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v18,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled((Microsoft::Diagnostics::CTraceSlot *)a1) || !a2[2] )
    {
      v4 = Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTracer *)(a1 + 408), a2[2]);
      if ( !a2[2] )
      {
        v6 = 2LL;
        if ( *(_DWORD *)(a1 + 612) == 2 )
          Microsoft::Diagnostics::CMiniSlot::ClearWerTraceKeys();
      }
    }
    if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
      Template_qxq(v6, v5, *a2 == 0, *(_QWORD *)(a1 + 104));
    if ( !a2[3] )
      Microsoft::Diagnostics::CRunningTraceInfo::Clear((Microsoft::Diagnostics::CRunningTraceInfo *)(a1 + 88));
    if ( v19 )
    {
      v7 = _Mtx_unlock(v18);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    v8 = *(&xmmword_18024C508 + 1);
    v9 = a2[4];
    v10 = a2[1];
    v11 = *(unsigned int *)(a1 + 612);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v18,
      (Microsoft::Diagnostics::CEscalationEngine *)((char *)*(&xmmword_18024C508 + 1) + 176));
    *((_QWORD *)v8 + v11 + 33) = 0LL;
    if ( v19 )
    {
      v15 = _Mtx_unlock(v18);
      if ( v15 )
        std::_Throw_C_error(v15);
    }
    if ( !v10 )
      Microsoft::Diagnostics::CTraceManager::UnthrottleHighestPriorityTraces(v8);
    Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer(v8, v12, v13, v14);
    if ( !v9 )
      Microsoft::Diagnostics::CTraceManager::StartAutoTraces(v8);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3E5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v16);
  }
  return result;
}
