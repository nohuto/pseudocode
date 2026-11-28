/*
 * XREFs of TxfCheckpointTimerWork @ 0x1C00FAE4C
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ACC40 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     TxfQueueDelayedRmWorkItem @ 0x1C00247B8 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003BE74 (TxfQueueRmRestartWorkItem.c)
 *     TxfSeekNextRm @ 0x1C00FB514 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00FB590 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfCheckpointTimerWork(__int64 a1)
{
  struct _FAST_MUTEX *v2; // rdi
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdi
  bool v6; // bl
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0LL;
  v2 = (struct _FAST_MUTEX *)(a1 + 6328);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6328));
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 16LL) + 48LL) & 0x100) == 0
    || (*(_DWORD *)(a1 + 6508) & 1) != 0
    || (v3 = *(_QWORD *)(a1 + 6320)) == 0
    || _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 6320) + 136LL) & 0x4000000) != 0 )
  {
    ExReleaseFastMutexUnsafe(v2);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v2);
    TxfQueueRmRestartWorkItem(a1, *(_QWORD *)(a1 + 6320), 0);
  }
  for ( result = TxfSeekFirstRM(a1, &v7); ; result = TxfSeekNextRm(&v7) )
  {
    v5 = v7;
    if ( !v7 )
      break;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v7 + 24) + 208LL));
    v6 = *(_QWORD *)(v5 + 104) != v5 + 104;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
    KeWaitForSingleObject(*(PVOID *)(v5 + 216), Executive, 0, 0, 0LL);
    if ( *(_QWORD *)(v5 + 192) != v5 + 192 )
      v6 = 1;
    KeReleaseMutex(*(PRKMUTEX *)(v5 + 216), 0);
    if ( v6 )
      TxfQueueDelayedRmWorkItem(v5);
  }
  return result;
}
