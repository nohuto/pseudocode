/*
 * XREFs of NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0
 * Callers:
 *     NtfsAcquireScbForReadAhead @ 0x1C00057D0 (NtfsAcquireScbForReadAhead.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C0005870 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsAcquireFileForModWrite @ 0x1C00178A0 (NtfsAcquireFileForModWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001ACEC (NtfsFlushStreamThroughCache.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0021890 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C003918C (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C003CA58 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C003D6B0 (NtfsMcbCleanupLruQueue.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C004623C (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0048F40 (TxfFsctlCreateMiniversion.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsSetSparse @ 0x1C009CCE0 (NtfsSetSparse.c)
 *     NtfsCopyWriteA @ 0x1C00C4F90 (NtfsCopyWriteA.c)
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00E8068 (NtfsSetPurgeFailureMode.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00F6F4C (NtfsPerformOptimisticFlush.c)
 *     NtfsSetCompression @ 0x1C00F8400 (NtfsSetCompression.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0101930 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsSetObjectIdInternal @ 0x1C010BD2C (NtfsSetObjectIdInternal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C010E264 (NtfsQueryAllocatedRanges.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsMarkHandle @ 0x1C0142848 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCompleteMdl @ 0x1C017E190 (NtfsCompleteMdl.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsEncryptionFsctl @ 0x1C0195414 (NtfsEncryptionFsctl.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C01B1334 (NtfsAcquireSystemFile.c)
 *     TxfGetBackupFcb @ 0x1C01CCCB8 (TxfGetBackupFcb.c)
 *     TxfSynchronize @ 0x1C01D4D74 (TxfSynchronize.c)
 *     TxfActOnFile @ 0x1C01DF668 (TxfActOnFile.c)
 *     TxfReadVersion @ 0x1C01E2D64 (TxfReadVersion.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01EA7E8 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C01EBB50 (TxfRedoCreateAttr.c)
 *     TxfRedoMoveAttr @ 0x1C01ED38C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01EE2A4 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C01F7960 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01F9C44 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rcx

  v3 = 0LL;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 168);
  }
  return ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 104), a3);
}
