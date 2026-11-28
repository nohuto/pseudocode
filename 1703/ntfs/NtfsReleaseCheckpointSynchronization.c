/*
 * XREFs of NtfsReleaseCheckpointSynchronization @ 0x1C0019340
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x1C003EA0C (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsForEachVcb @ 0x1C00B0AA4 (NtfsForEachVcb.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteUsnJournal @ 0x1C011CA7C (NtfsDeleteUsnJournal.c)
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C01B6A98 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01B708C (NtfsLockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01C798C (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C01E1150 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01E1300 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C020B8E8 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rbp

  v3 = (struct _FAST_MUTEX *)(a2 + 544);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 544));
  *(_QWORD *)(a2 + 5456) = 0LL;
  *(_DWORD *)(a2 + 536) &= ~a3;
  *(_DWORD *)(a1 + 12) &= ~4u;
  KeSetEvent((PRKEVENT)(a2 + 600), 0, 0);
  KeReleaseGuardedMutex(v3);
}
