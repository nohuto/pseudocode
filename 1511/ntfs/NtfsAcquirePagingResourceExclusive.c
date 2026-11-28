/*
 * XREFs of NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC
 * Callers:
 *     NtfsAcquireFileForModWrite @ 0x1C0001780 (NtfsAcquireFileForModWrite.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C00019B0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C0005B50 (NtfsAcquireScbForReadAhead.c)
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0017D00 (NtfsFlushStreamThroughCache.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020630 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00231E0 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0027004 (NtfsFlushLsnStreamsReal.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C003DC4C (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C003E2A0 (NtfsMcbCleanupLruQueue.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0044E38 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0046E24 (TxfFsctlCreateMiniversion.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsCopyWriteA @ 0x1C0096970 (NtfsCopyWriteA.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0097420 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00C0148 (NtfsSetPurgeFailureMode.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsSetObjectIdInternal @ 0x1C00ECB08 (NtfsSetObjectIdInternal.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetSparse @ 0x1C00F7A70 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 *     NtfsQueryAllocatedRanges @ 0x1C00FB4F4 (NtfsQueryAllocatedRanges.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00FC1D8 (NtfsPerformOptimisticFlush.c)
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsMarkHandle @ 0x1C011F5B4 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C0120A7C (NtfsFileLevelTrim.c)
 *     NtfsAcquireAllFiles @ 0x1C0132080 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C013238C (NtfsAcquireSystemFile.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     TxfSynchronize @ 0x1C0149344 (TxfSynchronize.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCompleteMdl @ 0x1C0188468 (NtfsCompleteMdl.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsEncryptionFsctl @ 0x1C019AA4C (NtfsEncryptionFsctl.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 *     TxfGetBackupFcb @ 0x1C01C963C (TxfGetBackupFcb.c)
 *     TxfReadVersion @ 0x1C01D3AE0 (TxfReadVersion.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01DAFE4 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C01DC378 (TxfRedoCreateAttr.c)
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01DE918 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C01E55E0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01E6718 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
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
