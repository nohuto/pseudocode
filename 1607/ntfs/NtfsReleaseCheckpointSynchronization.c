/*
 * XREFs of NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x1C003B9D0 (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C0197D7C (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C019836C (NtfsLockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01A9104 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C01C428C (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C4438 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C01FEC54 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rbp

  v3 = (struct _FAST_MUTEX *)(a2 + 544);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 544));
  *(_QWORD *)(a2 + 5408) = 0LL;
  *(_DWORD *)(a2 + 536) &= ~a3;
  *(_DWORD *)(a1 + 12) &= ~4u;
  KeSetEvent((PRKEVENT)(a2 + 600), 0, 0);
  KeReleaseGuardedMutex(v3);
}
