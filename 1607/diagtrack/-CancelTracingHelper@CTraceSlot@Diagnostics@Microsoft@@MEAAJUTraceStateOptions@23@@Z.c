/*
 * XREFs of ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180005FF0
 * Callers:
 *     ?CancelTracingHelper@CAlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180040430 (-CancelTracingHelper@CAlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 * Callees:
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800058A4 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4 (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x180014628 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800378F8 (-Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x18004E68C (-ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z.c)
 *     ?StartAutoTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF728 (-StartAutoTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EFFE8 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_qxq @ 0x1800F3C14 (Template_qxq.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::CancelTracingHelper(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  unsigned int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // rcx
  Microsoft::Diagnostics::CTraceManager *v8; // rbp
  int v9; // r15d
  int v10; // edi
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  const GUID *v14; // r8
  const GUID *v15; // r9
  char *v17; // [rsp+38h] [rbp-40h] BYREF
  char v18; // [rsp+40h] [rbp-38h]
  __int64 v19; // [rsp+48h] [rbp-30h] BYREF
  char v20; // [rsp+50h] [rbp-28h]

  v19 = a1 + 8;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 8));
  std::_Check_C_return(v4);
  v20 = 1;
  v5 = 0;
  if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled((Microsoft::Diagnostics::CTraceSlot *)a1) || !a2[2] )
  {
    v5 = Microsoft::Diagnostics::CTracer::CancelTracing(a1 + 280, (unsigned int)a2[2]);
    if ( !a2[2] )
    {
      v7 = 2LL;
      if ( *(_DWORD *)(a1 + 384) == 2 )
        Microsoft::Diagnostics::CMiniSlot::ClearWerTraceKeys();
    }
  }
  if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
    Template_qxq(v7, v6, *a2 == 0, *(_QWORD *)(a1 + 104));
  if ( !a2[3] )
    Microsoft::Diagnostics::CRunningTraceInfo::Clear((Microsoft::Diagnostics::CRunningTraceInfo *)(a1 + 88));
  v8 = xmmword_1801CEFF0;
  v9 = a2[4];
  v10 = a2[1];
  v11 = *(unsigned int *)(a1 + 384);
  v17 = (char *)xmmword_1801CEFF0 + 32;
  v12 = _Mtx_lock((Microsoft::Diagnostics::CTraceManager *)((char *)xmmword_1801CEFF0 + 32));
  std::_Check_C_return(v12);
  v18 = 1;
  *((_QWORD *)v8 + v11 + 15) = 0LL;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v17);
  if ( !v10 )
    Microsoft::Diagnostics::CTraceManager::UnthrottleHighestPriorityTraces(v8);
  Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer(v8, v13, v14, v15);
  if ( !v9 )
    Microsoft::Diagnostics::CTraceManager::StartAutoTraces(v8);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v19);
  return v5;
}
