/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x1C003EA0C (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsForEachVcb @ 0x1C00B0AA4 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnJournal @ 0x1C011CA7C (NtfsDeleteUsnJournal.c)
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C01B6A98 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01B708C (NtfsLockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01C798C (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C01E1150 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01E1300 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C020B8E8 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsAcquireCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v4; // rsi
  NTSTATUS v7; // ebp

  v4 = (struct _FAST_MUTEX *)(a2 + 544);
  while ( 1 )
  {
    KeAcquireGuardedMutex(v4);
    if ( (a3 & *(_DWORD *)(a2 + 536)) == 0 )
      break;
    KeReleaseGuardedMutex(v4);
    v7 = KeWaitForSingleObject((PVOID)(a2 + 600), Executive, 0, 0, 0LL);
    if ( v7 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v7, 1901435LL);
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 1901435LL);
    }
  }
  *(_DWORD *)(a2 + 536) |= a3;
  *(_QWORD *)(a2 + 5456) = KeGetCurrentThread();
  *(_DWORD *)(a1 + 12) |= 4u;
  KeClearEvent((PRKEVENT)(a2 + 600));
  KeReleaseGuardedMutex(v4);
}
