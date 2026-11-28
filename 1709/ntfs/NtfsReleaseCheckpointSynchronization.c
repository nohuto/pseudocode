/*
 * XREFs of NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C004343C (NtfsVerifyVolumeRequest.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     NtfsLockVolume @ 0x1C016C160 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C016C48C (NtfsLockVolumeInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01DB33C (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C01F2FE0 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F3198 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C021A63C (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rbp

  v3 = (struct _FAST_MUTEX *)(a2 + 544);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 544));
  *(_QWORD *)(a2 + 5392) = 0LL;
  *(_DWORD *)(a2 + 536) &= ~a3;
  *(_DWORD *)(a1 + 12) &= ~4u;
  KeSetEvent((PRKEVENT)(a2 + 600), 0, 0);
  KeReleaseGuardedMutex(v3);
}
