/*
 * XREFs of NtfsAcquireExclusiveVcb @ 0x1C0104F90
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C00178C0 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00254D4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsUnlockVolumeInternal @ 0x1C003CF3C (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003D014 (NtfsVerifyVolumeRequest.c)
 *     NtfsRepairObjectId @ 0x1C003F660 (NtfsRepairObjectId.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0047BE4 (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnJournal @ 0x1C01064AC (NtfsDeleteUsnJournal.c)
 *     NtfsInitializeDevice @ 0x1C0108820 (NtfsInitializeDevice.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C010E4A8 (NtfsFillVcbVolumeGuid.c)
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     NtfsCreateDefaultTier @ 0x1C01158C0 (NtfsCreateDefaultTier.c)
 *     NtfsUpdateTieringInfo @ 0x1C0115A40 (NtfsUpdateTieringInfo.c)
 *     NtfsFsdPnp @ 0x1C011EBF0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     NtfsSpecialDispatch @ 0x1C01223D0 (NtfsSpecialDispatch.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     NtfsAcquireAllFiles @ 0x1C0132080 (NtfsAcquireAllFiles.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     TxfShutdownVolume @ 0x1C013E180 (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 *     TxfFsctlTransactionActive @ 0x1C0143BD8 (TxfFsctlTransactionActive.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01481B8 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01484D8 (NtfsCommonSetVolumeInfo.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C019A504 (NtfsCreateUsnJournal.c)
 *     NtfsLockVolume @ 0x1C019D678 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C019DC68 (NtfsLockVolumeInternal.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01A71CC (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01A76D8 (NtfsSetShortNameBehavior.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01AD1B0 (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C01B1990 (NtfsRepairQuotaIndex.c)
 *     NtfsShutdownVolume @ 0x1C01C586C (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C5A08 (TxfShutdownVolumeNoRaise.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01CD288 (TxfFsctlListTransLockedFiles.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01D6DCC (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateBackupFile @ 0x1C01DCA58 (TxfRedoCreateBackupFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01E02E0 (TxfRedoUndoFileRename.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E9FD0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireExclusiveVcb(__int64 a1, __int64 a2, char a3)
{
  NtfsPurgeFileRecordCache(a1);
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2176), *(_BYTE *)(a1 + 8) & 1) )
    return 1;
  if ( a3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901408);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901408LL);
  }
  return 0;
}
