/*
 * XREFs of NtfsAttachRepairInfoPriv @ 0x1C0040DC8
 * Callers:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C00016E8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsResidentWrite @ 0x1C00020A4 (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C00025F8 (NtfsNonCachedResidentRead.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002894 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSendUnusedClustersHint @ 0x1C00059CC (NtfsSendUnusedClustersHint.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C0006B30 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0008910 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0020B3C (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x1C0021768 (NtfsFixDataError.c)
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0033450 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsInitiateRepair @ 0x1C00415F8 (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C004711C (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0049A80 (TxfClearTxfDataAttribute.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     PinAttributeForRestart @ 0x1C0097BF4 (PinAttributeForRestart.c)
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     NtfsAddSparseAllocation @ 0x1C009C91C (NtfsAddSparseAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C009DFA8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsReplaceAttribute @ 0x1C009E988 (NtfsReplaceAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A1FA0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     PruneIndex @ 0x1C00A2F20 (PruneIndex.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsDeleteIndexEntry @ 0x1C00A5664 (NtfsDeleteIndexEntry.c)
 *     DeleteFromIndex @ 0x1C00A59B8 (DeleteFromIndex.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A6178 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00A7040 (NtfsDeleteAllocationInternal.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsMapExistingEas @ 0x1C00ACE50 (NtfsMapExistingEas.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE1BC (NtfsGetRetrievalPointers.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B1D10 (NtfsRestartIndexEnumeration.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B3F70 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00B7400 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00B7A60 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00BA330 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BA4C0 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00BAAB0 (NtfsCheckFileRecord.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsNameIsStillPresent @ 0x1C00D725C (NtfsNameIsStillPresent.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsAllocateMftRecord @ 0x1C00DB9B4 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00DCA3C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C00DECE4 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00DFE40 (NtfsAddNameToParent.c)
 *     NtfsAddIndexEntry @ 0x1C00E02A4 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsGetHighestVcn @ 0x1C00E4D68 (NtfsGetHighestVcn.c)
 *     NtfsAllocateBitmapRun @ 0x1C00E6248 (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C00E6780 (NtfsAddCachedRun.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtOfsSetLength @ 0x1C00E8FC8 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00EAB38 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00F01F0 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00F25A0 (NtfsRenameLinkInDir.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsQueryStandardInfo @ 0x1C00FF244 (NtfsQueryStandardInfo.c)
 *     NtfsReadUsnWorker @ 0x1C0102970 (NtfsReadUsnWorker.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0106E8C (NtfsGetAllocatedClustersCount.c)
 *     NtfsGetReparsePoint @ 0x1C0108E40 (NtfsGetReparsePoint.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C010C6DC (NtOfsLookupSecurityDescriptorInIndex.c)
 *     InsertSimpleRoot @ 0x1C010D49C (InsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C010D86C (NtfsRestartChangeAttributeSize.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C010D920 (NtfsUpdateFileRecordUsn.c)
 *     NtfsLookupPrimaryLink @ 0x1C010DDA8 (NtfsLookupPrimaryLink.c)
 *     DeleteIndexBuffer @ 0x1C010F334 (DeleteIndexBuffer.c)
 *     PushIndexRoot @ 0x1C010F670 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C010FD90 (InsertWithBufferSplit.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0110D24 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsPreparePinWriteStream @ 0x1C0110ECC (NtfsPreparePinWriteStream.c)
 *     NtfsReallocateRange @ 0x1C01119EC (NtfsReallocateRange.c)
 *     NtfsMoveQuotaOwner @ 0x1C0112808 (NtfsMoveQuotaOwner.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0113758 (NtfsFlushFcbFileRecords.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0115210 (NtfsQueryCompressedFileSize.c)
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 *     NtfsIsVolumeDirty @ 0x1C0116778 (NtfsIsVolumeDirty.c)
 *     NtfsAddToAttributeList @ 0x1C01174BC (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C0117E68 (NtfsMergeFileRecords2.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01198C8 (NtfsDeleteFromAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011FC88 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsOpenSystemFile @ 0x1C0126FE0 (NtfsOpenSystemFile.c)
 *     TxfReadTopsMetadataStream @ 0x1C012C66C (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C012E540 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012E778 (TxfUpdateTopsMetadataStream.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 *     NtfsInitializeQuotaFile @ 0x1C01396D8 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0139764 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C01397F8 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurity @ 0x1C0139F64 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C013A560 (NtOfsFindLastRecord.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 *     NtfsUpgradeSecurity @ 0x1C0144EB0 (NtfsUpgradeSecurity.c)
 *     NtfsScanMftBitmap @ 0x1C0147468 (NtfsScanMftBitmap.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C014891C (NtfsSetAndGetVolumeTimes.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0173CE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01740DC (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C0174608 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01749C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsFindNameViaFlags @ 0x1C01767E4 (NtfsFindNameViaFlags.c)
 *     NtfsGrowStandardInformation @ 0x1C0176AEC (NtfsGrowStandardInformation.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0177B18 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C0178654 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C01794FC (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C017974C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 *     SplitFileRecord @ 0x1C017A048 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C017A7FC (UpdateAttributeListEntry.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C017AF3C (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C017B250 (NtfsBlockMftRecordAllocation.c)
 *     NtfsResizeCorruptLog @ 0x1C018189C (NtfsResizeCorruptLog.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C0183E00 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0183FF0 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01841EC (NtfsAttachRepairInfo_IndexSort.c)
 *     NtfsRemoveReparsePoint @ 0x1C018ACC4 (NtfsRemoveReparsePoint.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsRepairCopiesInternal @ 0x1C019D388 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C019F69C (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBits @ 0x1C01A0480 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A324C (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanDirectory @ 0x1C01A6DF4 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexBuffer @ 0x1C01A7218 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C01A7654 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C01A7A94 (NtfsCleanIndexRoot.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01AB068 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01AB8F0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     AnalysisPass @ 0x1C01B152C (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C01B1E84 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C01B253C (PageUpdateAnalysis.c)
 *     ReadRestartTable @ 0x1C01B29D8 (ReadRestartTable.c)
 *     RedoPass @ 0x1C01B2C74 (RedoPass.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B4638 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01C2B8C (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C01C97E4 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01D9B10 (TxfFsctlReadBackupInformation.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01DAFEC (TxfAddTxfDataAttributeInternal.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C01E7DD0 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C01ED38C (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01F0F94 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C01F2F68 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsConstructFilePath @ 0x1C003E4D0 (NtfsConstructFilePath.c)
 *     NtfsFreeRepairItem @ 0x1C0041310 (NtfsFreeRepairItem.c)
 */

char __fastcall NtfsAttachRepairInfoPriv(__int64 a1, int a2, __int64 a3, _LIST_ENTRY *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbx
  __int64 v14; // rbx
  struct _KEVENT *v15; // rdi
  __int64 v16; // r9
  unsigned __int8 v17; // al
  struct _KTHREAD *v18; // rcx
  void *v19; // rcx
  __int64 v20; // rcx
  volatile signed __int32 *v21; // rcx
  __int64 v23; // [rsp+30h] [rbp-38h] BYREF
  struct _KEVENT *PoolWithTag; // [rsp+38h] [rbp-30h]
  _QWORD v25[2]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  CurrentThread = (struct _KTHREAD *)&retaddr;
  PoolWithTag = 0LL;
  v9 = *(_QWORD *)(a1 + 328);
  if ( v9 )
  {
    if ( (v10 = *(_QWORD *)(a1 + 64),
          LODWORD(CurrentThread) = *(_DWORD *)(v10 + 5620),
          ((unsigned __int8)CurrentThread & 2) != 0)
      && (LOBYTE(CurrentThread) = dword_1C0078E70, (dword_1C0078E70 & 0x4000) == 0)
      || (a2 & 0x800) != 0 && (LOBYTE(CurrentThread) = *(_BYTE *)(v9 + 2), ((unsigned __int8)CurrentThread & 2) == 0) )
    {
      LOWORD(CurrentThread) = *(_WORD *)(v9 + 2);
      if ( ((unsigned __int8)CurrentThread & 8) == 0 )
      {
        LOBYTE(CurrentThread) = (unsigned __int8)CurrentThread & 0x42;
        if ( (_BYTE)CurrentThread != 66 && *(_WORD *)(v9 + 24) >= 3u && (*(_DWORD *)(v10 + 4) & 0x10000000) != 0 )
        {
          CurrentThread = KeGetCurrentThread();
          v25[1] = CurrentThread;
          if ( *(struct _KTHREAD **)(v10 + 5584) != CurrentThread || (a2 & 0x10000) != 0 )
          {
            LODWORD(CurrentThread) = *(_DWORD *)(v10 + 24);
            if ( (char)CurrentThread >= 0 )
            {
              if ( !*(_DWORD *)(v10 + 268)
                || (LODWORD(CurrentThread) = *(_DWORD *)(v10 + 6508), ((unsigned __int8)CurrentThread & 2) == 0)
                || (CurrentThread = *(struct _KTHREAD **)(v10 + 6320)) == 0LL
                || (LODWORD(CurrentThread) = *((_DWORD *)CurrentThread + 34),
                    ((unsigned __int16)CurrentThread & 0x4000) == 0) )
              {
                if ( *(int *)(a1 + 16) >= 0 )
                {
                  if ( a3 )
                    v11 = *(unsigned __int8 *)(a3 + 9);
                  else
                    v11 = 0;
                  HIDWORD(v23) = v11 + 200;
                  v12 = v11 + 200;
                  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag(
                                                    (POOL_TYPE)528,
                                                    (unsigned int)(v11 + 200),
                                                    0x4846744Eu);
                  memset(PoolWithTag, 0, v12);
                  _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00787A0);
                  v13 = *(_QWORD *)(a1 + 328);
                  if ( *(_WORD *)(v13 + 24) == 3 )
                    v14 = *(_QWORD *)(v13 + 32);
                  else
                    v14 = InvalidFileReference;
                  v25[0] = v14;
                  v15 = PoolWithTag;
                  KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
                  LODWORD(PoolWithTag->Header.WaitListHead.Blink) |= a2;
                  v15[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)v14;
                  *(_OWORD *)&v15[4].Header.Lock = *(_OWORD *)(a1 + 328);
                  *(_QWORD *)(a1 + 328) = 0LL;
                  *(_QWORD *)(a1 + 336) = 0LL;
                  if ( a3 )
                  {
                    v15[3].Header.LockNV = *(_DWORD *)a3;
                    v17 = *(_BYTE *)(a3 + 9);
                    if ( v17 )
                    {
                      WORD1(v15[3].Header.WaitListHead.Flink) = v17;
                      LOWORD(v15[3].Header.WaitListHead.Flink) = v17;
                      v15[3].Header.WaitListHead.Blink = &v15[8].Header.WaitListHead;
                      memmove(
                        &v15[8].Header.WaitListHead,
                        (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)),
                        *(unsigned __int8 *)(a3 + 9));
                    }
                  }
                  CurrentThread = *(struct _KTHREAD **)(a1 + 72);
                  if ( CurrentThread
                    && (v18 = (struct _KTHREAD *)*((_QWORD *)CurrentThread + 19)) != 0LL
                    && (LOBYTE(CurrentThread) = IoIsSystemThread(v18), !(_BYTE)CurrentThread) )
                  {
                    v19 = *(void **)(*(_QWORD *)(a1 + 72) + 152LL);
                    *(_QWORD *)&v15[6].Header.Lock = v19;
                    LOBYTE(CurrentThread) = ObfReferenceObject(v19);
                  }
                  else
                  {
                    *(_QWORD *)&v15[6].Header.Lock = 0LL;
                  }
                  v15[6].Header.WaitListHead.Flink = a4;
                  if ( v14 != InvalidFileReference )
                  {
                    LOBYTE(CurrentThread) = NtfsConstructFilePath(
                                              a1,
                                              (_UNICODE_STRING *)&v15[6].Header.WaitListHead.Blink,
                                              (unsigned int *)v25,
                                              v16,
                                              &v23);
                    if ( (_BYTE)CurrentThread )
                    {
                      if ( (_BYTE)v23 )
                        LODWORD(v15->Header.WaitListHead.Blink) |= 0x2000u;
                    }
                  }
                  v20 = *(_QWORD *)(a1 + 344);
                  if ( v20 && (v20 & 2) != 0 )
                  {
                    v21 = (volatile signed __int32 *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
                    LODWORD(CurrentThread) = _InterlockedCompareExchange(v21 + 5, 0, 1);
                    if ( !(_DWORD)CurrentThread )
                      LOBYTE(CurrentThread) = NtfsFreeRepairItem((PVOID)v21);
                    v15 = PoolWithTag;
                  }
                  *(_QWORD *)(a1 + 344) = v15;
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)CurrentThread;
}
