/*
 * XREFs of NtfsAcquireExclusiveVcb @ 0x1C0114EE0
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C0038A28 (NtfsVolumeDasdIo.c)
 *     NtfsUnlockVolumeInternal @ 0x1C003B8F4 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003B9D0 (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C003EDC0 (NtfsRepairObjectId.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0049D84 (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsCreateDefaultTier @ 0x1C011C698 (NtfsCreateDefaultTier.c)
 *     NtfsUpdateTieringInfo @ 0x1C011C824 (NtfsUpdateTieringInfo.c)
 *     NtfsSpecialDispatch @ 0x1C011EA60 (NtfsSpecialDispatch.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C011F5A8 (NtfsFillVcbVolumeGuid.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     NtfsInitializeDevice @ 0x1C013AF6C (NtfsInitializeDevice.c)
 *     NtfsFsdPnp @ 0x1C0141EB0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0194650 (NtfsCreateUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C0197D7C (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C019836C (NtfsLockVolumeInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C019E1E4 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01A2924 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01A2F04 (NtfsSetShortNameBehavior.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01A9104 (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C01AE0C0 (NtfsRepairQuotaIndex.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsShutdownVolume @ 0x1C01C428C (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C4438 (TxfShutdownVolumeNoRaise.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 *     TxfShutdownVolume @ 0x1C01D42A0 (TxfShutdownVolume.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01D751C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C01DA814 (TxfFsctlTransactionActive.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01E638C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateBackupFile @ 0x1C01EC244 (TxfRedoCreateBackupFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01F0448 (TxfRedoUndoFileRename.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C02028DC (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireExclusiveVcb(__int64 a1, struct _ERESOURCE *a2, char a3)
{
  NtfsPurgeFileRecordCache(a1);
  if ( ExAcquireResourceExclusiveLite(a2 + 21, *(_BYTE *)(a1 + 8) & 1) )
    return 1;
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901413LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901413LL);
  }
  return 0;
}
