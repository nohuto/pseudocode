/*
 * XREFs of NtfsAcquireExclusiveVcb @ 0x1C0136338
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVolumeDasdIo @ 0x1C002B2F8 (NtfsVolumeDasdIo.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002DEEC (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C004343C (NtfsVerifyVolumeRequest.c)
 *     NtfsRepairObjectId @ 0x1C00464C0 (NtfsRepairObjectId.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C004E80C (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C00A6690 (NtfsResetVolsnapBehaviorForVolume.c)
 *     TxfFsctlTransactionActive @ 0x1C00A6C40 (TxfFsctlTransactionActive.c)
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     NtfsSpecialDispatch @ 0x1C01324A0 (NtfsSpecialDispatch.c)
 *     NtfsInitializeDevice @ 0x1C01348AC (NtfsInitializeDevice.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0136CC0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsAcquireAllFiles @ 0x1C013E868 (NtfsAcquireAllFiles.c)
 *     TxfShutdownVolume @ 0x1C0141F54 (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     NtfsFsdPnp @ 0x1C014BBC0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C016B5D4 (NtfsCommonSetVolumeInfo.c)
 *     NtfsLockVolume @ 0x1C016C160 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C016C48C (NtfsLockVolumeInternal.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C01C663C (NtfsCreateUsnJournal.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01D50D4 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01D566C (NtfsSetShortNameBehavior.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01DB33C (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C01DFF50 (NtfsRepairQuotaIndex.c)
 *     NtfsShutdownVolume @ 0x1C01F2FE0 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F3198 (TxfShutdownVolumeNoRaise.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01FB9A4 (TxfFsctlListTransLockedFiles.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0205DE8 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateBackupFile @ 0x1C020B7F0 (TxfRedoCreateBackupFile.c)
 *     TxfRedoUndoFileRename @ 0x1C020F9D0 (TxfRedoUndoFileRename.c)
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireExclusiveVcb(__int64 a1, __int64 a2, char a3)
{
  NtfsPurgeFileRecordCache(a1);
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2232), *(_BYTE *)(a1 + 8) & 1) )
    return 1;
  if ( a3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901566LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901566LL);
  }
  return 0;
}
