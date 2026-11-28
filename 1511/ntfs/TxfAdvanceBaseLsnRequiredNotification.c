/*
 * XREFs of TxfAdvanceBaseLsnRequiredNotification @ 0x1C004B4D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 */

__int64 __fastcall TxfAdvanceBaseLsnRequiredNotification(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int128 *ActivityIdThread; // rax
  __int64 v7; // rcx
  __int128 v8; // xmm0

  *(_QWORD *)(a3 + 576) = *a2;
  _InterlockedOr((volatile signed __int32 *)(a3 + 136), 0x40u);
  _m_prefetchw((const void *)(a3 + 136));
  v4 = *(_DWORD *)(a3 + 136) | 1u;
  if ( (_InterlockedOr((volatile signed __int32 *)(a3 + 136), 1u) & 1) == 0 )
  {
    v5 = *(_QWORD *)(a3 + 24);
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v4);
    if ( ActivityIdThread )
    {
      v8 = *ActivityIdThread;
      v7 = v5 + 1160;
      *(_QWORD *)(v5 + 1152) = v5 + 1160;
      *(_OWORD *)(v5 + 1160) = v8;
    }
    else
    {
      *(_QWORD *)(v5 + 1152) = 0LL;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
      Template_pq(v7, &WORKITEM_QUEUE, *(const GUID **)(*(_QWORD *)(a3 + 24) + 1152LL), *(_QWORD *)(a3 + 24), 10);
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 56));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(a3 + 24) + 1120LL), CriticalWorkQueue);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259, 3227842);
  return 259LL;
}
