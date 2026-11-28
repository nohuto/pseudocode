/*
 * XREFs of NtfsAcquireExclusiveVcb @ 0x1C010C5F4
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C001A4D4 (NtfsVolumeDasdIo.c)
 *     NtfsUnlockVolumeInternal @ 0x1C003E92C (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003EA0C (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C0041DD0 (NtfsRepairObjectId.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C004B4C0 (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     NtfsForEachVcb @ 0x1C00B0AA4 (NtfsForEachVcb.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnJournal @ 0x1C011CA7C (NtfsDeleteUsnJournal.c)
 *     NtfsSpecialDispatch @ 0x1C011E210 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C012360C (NtfsFillVcbVolumeGuid.c)
 *     NtfsCreateDefaultTier @ 0x1C0129060 (NtfsCreateDefaultTier.c)
 *     NtfsUpdateTieringInfo @ 0x1C01291F4 (NtfsUpdateTieringInfo.c)
 *     NtfsInitializeDevice @ 0x1C0132588 (NtfsInitializeDevice.c)
 *     NtfsFsdPnp @ 0x1C0138680 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C015BEA8 (NtfsCommonSetVolumeInfo.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C01B32B0 (NtfsCreateUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C01B6A98 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01B708C (NtfsLockVolumeInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01BCE40 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01C13E0 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01C1970 (NtfsSetShortNameBehavior.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01C798C (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C01CC490 (NtfsRepairQuotaIndex.c)
 *     NtfsShutdownVolume @ 0x1C01E1150 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01E1300 (TxfShutdownVolumeNoRaise.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01EC968 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C01EE0B4 (TxfFsctlTransactionActive.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01F6F5C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateBackupFile @ 0x1C01FCAF0 (TxfRedoCreateBackupFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0200CC4 (TxfRedoUndoFileRename.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireExclusiveVcb(__int64 a1, __int64 a2, char a3)
{
  NtfsPurgeFileRecordCache(a1);
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2232), *(_BYTE *)(a1 + 8) & 1) )
    return 1;
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901557LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901557LL);
  }
  return 0;
}
