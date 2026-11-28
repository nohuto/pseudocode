/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C0022658
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x1C003B9D0 (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C0197D7C (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C019836C (NtfsLockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01A9104 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C01C428C (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C4438 (TxfShutdownVolumeNoRaise.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C01FEC54 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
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
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v7, 1901291LL);
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 1901291LL);
    }
  }
  *(_DWORD *)(a2 + 536) |= a3;
  *(_QWORD *)(a2 + 5408) = KeGetCurrentThread();
  *(_DWORD *)(a1 + 12) |= 4u;
  KeClearEvent((PRKEVENT)(a2 + 600));
  KeReleaseGuardedMutex(v4);
}
