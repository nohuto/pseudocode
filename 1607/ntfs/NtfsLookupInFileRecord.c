/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00B9C60
 * Callers:
 *     NtfsResidentWrite @ 0x1C00020A4 (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C00025F8 (NtfsNonCachedResidentRead.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002894 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002411C (NtfsSetVolumeInformationFlags.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002632C (NtfsInitializeUpcaseInfo.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C003B4E4 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004394C (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0043E20 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C004711C (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0049A80 (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsAddSparseAllocation @ 0x1C009C91C (NtfsAddSparseAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C009DFA8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsReplaceAttribute @ 0x1C009E988 (NtfsReplaceAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A1FA0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsGetAttributeListSize @ 0x1C00A310C (NtfsGetAttributeListSize.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A6178 (NtfsDeallocateMftRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00A7040 (NtfsDeleteAllocationInternal.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsMapExistingEas @ 0x1C00ACE50 (NtfsMapExistingEas.c)
 *     NtfsCommonQueryEa @ 0x1C00ADBBC (NtfsCommonQueryEa.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE1BC (NtfsGetRetrievalPointers.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790 (NtfsUpdateIndexScbFromAttribute.c)
 *     FindMoveableIndexRoot @ 0x1C00B3CBC (FindMoveableIndexRoot.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00BB320 (NtfsQueryFileLayoutWorker.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsNameIsStillPresent @ 0x1C00D725C (NtfsNameIsStillPresent.c)
 *     NtfsIsFileDeleteable @ 0x1C00D7608 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsAllocateMftRecord @ 0x1C00DB9B4 (NtfsAllocateMftRecord.c)
 *     NtfsCreateAttribute @ 0x1C00DECE4 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00DFE40 (NtfsAddNameToParent.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtOfsSetLength @ 0x1C00E8FC8 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00F01F0 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00F25A0 (NtfsRenameLinkInDir.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F9288 (NtfsGetObjectIdInternal.c)
 *     NtfsQueryStandardInfo @ 0x1C00FF244 (NtfsQueryStandardInfo.c)
 *     NtfsPrefetchFile @ 0x1C00FFAC0 (NtfsPrefetchFile.c)
 *     NtfsCommonSetEa @ 0x1C01002C8 (NtfsCommonSetEa.c)
 *     NtfsReplaceFileEas @ 0x1C0100C04 (NtfsReplaceFileEas.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 *     NtfsReadUsnWorker @ 0x1C0102970 (NtfsReadUsnWorker.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0106E8C (NtfsGetAllocatedClustersCount.c)
 *     NtfsGetReparsePoint @ 0x1C0108E40 (NtfsGetReparsePoint.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtfsQueryStreamsInfo @ 0x1C010AA14 (NtfsQueryStreamsInfo.c)
 *     NtfsQueryEaInfo @ 0x1C010B1B8 (NtfsQueryEaInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C010B6F8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C010BD2C (NtfsSetObjectIdInternal.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C010D920 (NtfsUpdateFileRecordUsn.c)
 *     NtfsLookupPrimaryLink @ 0x1C010DDA8 (NtfsLookupPrimaryLink.c)
 *     DeleteIndexBuffer @ 0x1C010F334 (DeleteIndexBuffer.c)
 *     PushIndexRoot @ 0x1C010F670 (PushIndexRoot.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0110D24 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsReallocateRange @ 0x1C01119EC (NtfsReallocateRange.c)
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 *     NtfsMoveQuotaOwner @ 0x1C0112808 (NtfsMoveQuotaOwner.c)
 *     NtfsRemoveDataAttributes @ 0x1C0112C0C (NtfsRemoveDataAttributes.c)
 *     NtfsPurgeKernelEA @ 0x1C0113210 (NtfsPurgeKernelEA.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0113758 (NtfsFlushFcbFileRecords.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0115210 (NtfsQueryCompressedFileSize.c)
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 *     NtfsIsVolumeDirty @ 0x1C0116778 (NtfsIsVolumeDirty.c)
 *     NtfsAddToAttributeList @ 0x1C01174BC (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C0117E68 (NtfsMergeFileRecords2.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01198C8 (NtfsDeleteFromAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011FC88 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeleteDirectory @ 0x1C0120224 (NtfsInitializeDeleteDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C01223F4 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     TxfInitializeRootDirScb @ 0x1C012B1AC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     TxfReadTopsMetadataStream @ 0x1C012C66C (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C012E540 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012E778 (TxfUpdateTopsMetadataStream.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C013A1EC (NtOfsCreateIndex.c)
 *     NtfsUpgradeSecurity @ 0x1C0144EB0 (NtfsUpgradeSecurity.c)
 *     NtfsScanMftBitmap @ 0x1C0147468 (NtfsScanMftBitmap.c)
 *     NtfsGetVolumeInformation @ 0x1C0147CF8 (NtfsGetVolumeInformation.c)
 *     NtfsUpdateVolumeInfo @ 0x1C0147EAC (NtfsUpdateVolumeInfo.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C014891C (NtfsSetAndGetVolumeTimes.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0173CE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01740DC (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01749C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01767E4 (NtfsFindNameViaFlags.c)
 *     NtfsGrowStandardInformation @ 0x1C0176AEC (NtfsGrowStandardInformation.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0176E34 (NtfsIsSparseStreamRemaining.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0177B18 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C0178654 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C0179284 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C017974C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 *     SplitFileRecord @ 0x1C017A048 (SplitFileRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C017B250 (NtfsBlockMftRecordAllocation.c)
 *     NtfsResizeCorruptLog @ 0x1C018189C (NtfsResizeCorruptLog.c)
 *     NtfsRemoveReparsePoint @ 0x1C018ACC4 (NtfsRemoveReparsePoint.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C018E3BC (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C018E660 (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01917B0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsLookupLcnWorker @ 0x1C01986D0 (NtfsLookupLcnWorker.c)
 *     NtfsRepairCopiesInternal @ 0x1C019D388 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C019F69C (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A324C (NtfsSetZeroOnDeallocate.c)
 *     NtfsUpdateAttributeTable @ 0x1C01A3F18 (NtfsUpdateAttributeTable.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01AB068 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01AB8F0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B4638 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BAAF4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C8320 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01C97E4 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C01CCCB8 (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01CFA78 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01D46A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01DAA18 (TxfFsctlWriteBackupInformation.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01DAFEC (TxfAddTxfDataAttributeInternal.c)
 *     TxfOpenNamedAttribute @ 0x1C01DC678 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C01E7DD0 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C01ED38C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01EE2A4 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01F0F94 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C01F2F68 (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C01F9C44 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C01FF560 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C01FFA88 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C0201F08 (NtOfsDeleteIndex.c)
 *     NtfsSetFsLabelInfo @ 0x1C0202B98 (NtfsSetFsLabelInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsReadFileRecord @ 0x1C00BA330 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BA4C0 (NtfsFindInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        const UNICODE_STRING *ConstantNameB,
        _QWORD *a6,
        char a7,
        void *Source1,
        size_t a9,
        __int64 a10)
{
  unsigned __int64 *v10; // rdi
  __int64 v15; // rcx
  _DWORD *v16; // rbx
  unsigned __int64 v17; // rdx
  __int64 v19; // rbp
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rbp
  unsigned __int64 *v25; // r15
  unsigned __int64 *v26; // r14
  unsigned __int64 v27; // rbx
  unsigned int v28; // ecx
  int v29; // r8d
  __int64 Scb; // r15
  __int64 v31; // r9
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // r14
  bool v34; // zf
  unsigned __int64 v35; // rcx
  bool v36; // cc
  unsigned __int16 v37; // dx
  void *v38; // rcx
  size_t Size; // [rsp+38h] [rbp-70h]
  __int64 v40; // [rsp+50h] [rbp-58h] BYREF
  __int64 v41; // [rsp+58h] [rbp-50h] BYREF
  __int64 v42; // [rsp+60h] [rbp-48h] BYREF
  _WORD v43[4]; // [rsp+68h] [rbp-40h] BYREF
  unsigned __int64 v44; // [rsp+70h] [rbp-38h]

  v10 = (unsigned __int64 *)a10;
  v15 = *(_QWORD *)(a10 + 16);
  if ( v15 )
  {
    if ( !*(_BYTE *)(a10 + 25) )
    {
      v16 = *(_DWORD **)a10;
      if ( !*(_BYTE *)(a10 + 24) )
        v16 = (_DWORD *)((char *)v16 + (unsigned int)v16[1]);
      v17 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v16 < v17 || (unsigned __int64)v16 >= v17 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
      {
        v19 = a2 + 8;
        NtfsAttachCorruption_BadFRS(a1, 2, 215825, a4, v19, 0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034B11LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 215825LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v19, 0, 215825LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v16 == -1 )
        return 0;
      if ( !v16[1] )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 215840, a4, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v16, (_LIST_ENTRY *)0x5000034B20LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 215840LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 215840LL);
      }
      if ( !a4 )
        goto LABEL_13;
      return NtfsFindInFileRecord(a1, a2, (int)v16, (int)v10, a4, ConstantNameB, a7, Source1, a9);
    }
    v20 = *(_QWORD *)(a10 + 8);
    v21 = *(_QWORD *)a10;
    v42 = v20;
    v40 = v21;
    *(_BYTE *)(a10 + 25) = 0;
    v41 = v15;
  }
  else
  {
    NtfsReadFileRecord(a1, *(_QWORD *)(a10 + 80), (__int64)&v41, (__int64)&v42, (__int64)&v40);
    v20 = v42;
    v21 = v40;
    v10[2] = v41;
    v10[1] = v20;
    v10[5] = 0LL;
    v10[6] = 0LL;
  }
  v16 = (_DWORD *)v21;
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && a4 == 16 && *(_DWORD *)v21 == 16 )
  {
    *v10 = v21;
    return 1;
  }
  v22 = *(_DWORD *)v21;
  if ( *(_DWORD *)v21 > 0x20u )
  {
LABEL_30:
    if ( !a4 || a4 == 16 && *v16 == 16 )
    {
LABEL_13:
      *v10 = (unsigned __int64)v16;
      return 1;
    }
    return NtfsFindInFileRecord(a1, a2, (int)v16, (int)v10, a4, ConstantNameB, a7, Source1, a9);
  }
  while ( 1 )
  {
    v23 = *(unsigned int *)(v21 + 4);
    if ( !(_DWORD)v23 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 215704, a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v40, (_LIST_ENTRY *)0x4F00034A98LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 215704LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 215704LL);
    }
    if ( v22 == 32 )
      break;
    v21 += v23;
    v40 = v21;
    if ( v21 < v20 || v21 >= v20 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
    {
      v24 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 215797, a4, v24, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034AF5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 215797LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v24, 0, 215797LL);
    }
    v22 = *(_DWORD *)v21;
    if ( *(_DWORD *)v21 > 0x20u )
      goto LABEL_30;
  }
  *v10 = v21;
  if ( a4 == 32 )
    return 1;
  v10[6] = v21;
  v25 = v10 + 5;
  v26 = v10 + 7;
  v27 = v21;
  if ( *(_BYTE *)(v21 + 8) )
  {
    v29 = *(_DWORD *)v21;
    v43[0] = 2 * *(unsigned __int8 *)(v21 + 9);
    v43[1] = v43[0];
    v44 = v21 + *(unsigned __int16 *)(v21 + 10);
    Scb = NtfsCreateScb(a1, a2, v29, (unsigned int)v43, 0, 0LL, (__int64)&a10);
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1);
    NtfsCreateInternalAttributeStream(a1, Scb, 0, 0, (__int64)L"&(", 0LL);
    v31 = *(unsigned int *)(v27 + 48);
    if ( (unsigned int)v31 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 200469LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200469LL);
    }
    NtfsMapStream(a1, Scb, 0LL, v31, v10 + 5, v10 + 7);
    v28 = *(_DWORD *)(v27 + 48);
    v25 = v10 + 5;
    v21 = v40;
  }
  else
  {
    *v26 = v21 + *(unsigned __int16 *)(v21 + 20);
    v28 = *(_DWORD *)(v21 + 16);
    *v25 = v10[2];
    v10[2] = 0LL;
  }
  v32 = *v26;
  v33 = *v26 + v28;
  v10[4] = v32;
  v10[8] = v33;
  v34 = v32 == v33;
  if ( v32 < v33 )
  {
    do
    {
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails) )
      {
        if ( (unsigned int)(v33 - v32) < 0x1A )
          goto LABEL_59;
        v35 = *(unsigned __int16 *)(v32 + 4);
        if ( v35 != ((v35 + 7) & 0xFFFFFFFFFFFFFFF8uLL) || (unsigned int)v35 < 0x1A || *(_BYTE *)(v32 + 7) != 26 )
          goto LABEL_59;
        v36 = ((2LL * *(unsigned __int8 *)(v32 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) <= v35;
      }
      else
      {
        v37 = *(_WORD *)(v32 + 4);
        if ( v37 < 0x1Au || *(_BYTE *)(v32 + 7) != 26 )
          goto LABEL_59;
        v36 = 2 * (unsigned __int64)*(unsigned __int8 *)(v32 + 6) + 26 <= v37;
      }
      if ( !v36 )
        goto LABEL_59;
      v32 += *(unsigned __int16 *)(v32 + 4);
      v34 = v32 == v33;
    }
    while ( v32 < v33 );
    v21 = v40;
  }
  if ( !v34 )
  {
LABEL_59:
    NtfsAttachCorruption_BadFRS(a1, 2, 215753, a4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21500034AC9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 215753LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 215753LL);
  }
  if ( *(_BYTE *)(v21 + 8) )
  {
    v10[9] = *v25;
    *v25 = v10[2];
LABEL_65:
    v10[2] = 0LL;
    goto LABEL_66;
  }
  v38 = (void *)v10[2];
  if ( v38 )
  {
    CcUnpinData(v38);
    goto LABEL_65;
  }
LABEL_66:
  LODWORD(Size) = a9;
  return NtfsLookupExternalAttribute(a1, a2, a4, ConstantNameB, a6, a7, Source1, Size, (__int64)v10);
}
