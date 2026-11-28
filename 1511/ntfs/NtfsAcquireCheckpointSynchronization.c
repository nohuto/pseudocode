/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C00212B4
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00254D4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003D014 (NtfsVerifyVolumeRequest.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnJournal @ 0x1C01064AC (NtfsDeleteUsnJournal.c)
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01363E0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C019D678 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C019DC68 (NtfsLockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01AD1B0 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C01C586C (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C5A08 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C01E9EE4 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsAcquireCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v4; // rsi
  NTSTATUS v7; // ebp

  v4 = (struct _FAST_MUTEX *)(a2 + 536);
  while ( 1 )
  {
    KeAcquireGuardedMutex(v4);
    if ( (a3 & *(_DWORD *)(a2 + 528)) == 0 )
      break;
    KeReleaseGuardedMutex(v4);
    v7 = KeWaitForSingleObject((PVOID)(a2 + 592), Executive, 0, 0, 0LL);
    if ( v7 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v7, 1901291LL);
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 1901291LL);
    }
  }
  *(_DWORD *)(a2 + 528) |= a3;
  *(_QWORD *)(a2 + 5400) = KeGetCurrentThread();
  *(_DWORD *)(a1 + 12) |= 4u;
  KeClearEvent((PRKEVENT)(a2 + 592));
  KeReleaseGuardedMutex(v4);
}
