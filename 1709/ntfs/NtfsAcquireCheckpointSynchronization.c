/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C000D820
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C004343C (NtfsVerifyVolumeRequest.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsLockVolume @ 0x1C016C160 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C016C48C (NtfsLockVolumeInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01DB33C (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C01F2FE0 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F3198 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C021A63C (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v7, 1901435LL);
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 1901435LL);
    }
  }
  *(_DWORD *)(a2 + 536) |= a3;
  *(_QWORD *)(a2 + 5392) = KeGetCurrentThread();
  *(_DWORD *)(a1 + 12) |= 4u;
  KeClearEvent((PRKEVENT)(a2 + 600));
  KeReleaseGuardedMutex(v4);
}
