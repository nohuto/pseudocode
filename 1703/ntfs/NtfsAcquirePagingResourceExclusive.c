/*
 * XREFs of NtfsAcquirePagingResourceExclusive @ 0x1C0005288
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00010C4 (NtfsFlushLsnStreamsReal.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0003E50 (NtfsFlushStreamThroughCache.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C0007940 (NtfsAcquireScbForReadAhead.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsAcquireFileForModWrite @ 0x1C0018CA0 (NtfsAcquireFileForModWrite.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C0018EA0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00225D0 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C003FA44 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0040760 (NtfsMcbCleanupLruQueue.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0048370 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004A6C4 (TxfFsctlCreateMiniversion.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C009D430 (NtfsAcquireSystemFile.c)
 *     NtfsSetObjectIdInternal @ 0x1C00A9064 (NtfsSetObjectIdInternal.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00AA760 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00B1688 (NtfsSetPurgeFailureMode.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsCopyWriteA @ 0x1C01030D0 (NtfsCopyWriteA.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0104BC0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0115768 (NtfsQueryAllocatedRanges.c)
 *     NtfsSetSparse @ 0x1C01176F4 (NtfsSetSparse.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsMarkHandle @ 0x1C0139028 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C01399E8 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C019DA68 (NtfsCompleteMdl.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsEncryptionFsctl @ 0x1C01B40BC (NtfsEncryptionFsctl.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 *     TxfGetBackupFcb @ 0x1C01E68D4 (TxfGetBackupFcb.c)
 *     TxfSynchronize @ 0x1C01EAFB0 (TxfSynchronize.c)
 *     TxfReadVersion @ 0x1C01F3C28 (TxfReadVersion.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01FB07C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C01FC3F8 (TxfRedoCreateAttr.c)
 *     TxfRedoMoveAttr @ 0x1C01FDC64 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01FEB9C (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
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
