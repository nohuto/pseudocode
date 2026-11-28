/*
 * XREFs of NtfsAttachRepairInfoPriv @ 0x1C00471D0
 * Callers:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0002818 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPlanComplexIoRuns @ 0x1C00028AC (NtfsPlanComplexIoRuns.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C0009A90 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00131C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsNonCachedResidentRead @ 0x1C0015F94 (NtfsNonCachedResidentRead.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0016D34 (NtfsSendUnusedClustersHint.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0017B7C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsResidentWrite @ 0x1C0026D0C (NtfsResidentWrite.c)
 *     NtfsFixDataError @ 0x1C0028088 (NtfsFixDataError.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0041F24 (NtfsQueryDirectAccessExtents.c)
 *     NtfsInitiateRepair @ 0x1C0047A20 (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C004E4F8 (TxfClearTxfDataAttribute.c)
 *     NtfsGetVolumeBitmap @ 0x1C00A25CC (NtfsGetVolumeBitmap.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     AnalysisPass @ 0x1C00A6E98 (AnalysisPass.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00AB8F4 (NtfsRenameLinkInDir.c)
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00AD178 (NtfsReplaceAttribute.c)
 *     NtfsMapExistingEas @ 0x1C00B3440 (NtfsMapExistingEas.c)
 *     NtfsGetReparsePoint @ 0x1C00B58F8 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnWorker @ 0x1C00B6180 (NtfsReadUsnWorker.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B7754 (NtfsRestartIndexEnumeration.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B9CD0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00BD4D0 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00BD810 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00BF710 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BF8C0 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BFAA0 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00BFF20 (NtfsCheckFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsQueryStandardInfo @ 0x1C00CF880 (NtfsQueryStandardInfo.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00E4178 (NtfsGetAllocatedClustersCount.c)
 *     DeleteIndexBuffer @ 0x1C00E489C (DeleteIndexBuffer.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E6C20 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsPreparePinWriteStream @ 0x1C00E9FAC (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00EA02C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00EB148 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C00ED5D8 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsAddNameToParent @ 0x1C00EF478 (NtfsAddNameToParent.c)
 *     NtfsAddIndexEntry @ 0x1C00EF924 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtfsCreateAttribute @ 0x1C00F09FC (NtfsCreateAttribute.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F6440 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F6E20 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     DeleteFromIndex @ 0x1C00FA370 (DeleteFromIndex.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FA868 (NtfsDeleteIndexEntry.c)
 *     PruneIndex @ 0x1C00FACA4 (PruneIndex.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     InsertSimpleRoot @ 0x1C00FD330 (InsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C00FD700 (NtfsRestartChangeAttributeSize.c)
 *     InsertWithBufferSplit @ 0x1C00FD7B0 (InsertWithBufferSplit.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsGetRetrievalPointers @ 0x1C0106AE4 (NtfsGetRetrievalPointers.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeSize @ 0x1C0108964 (NtfsChangeAttributeSize.c)
 *     NtfsGetHighestVcn @ 0x1C0108B20 (NtfsGetHighestVcn.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsAllocateBitmapRun @ 0x1C010AC2C (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C010BC7C (NtfsAddCachedRun.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
 *     NtfsDeallocateMftRecord @ 0x1C010DEB0 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsReallocateRange @ 0x1C010F95C (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     NtfsLookupPrimaryLink @ 0x1C01123D0 (NtfsLookupPrimaryLink.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0114838 (NtfsSetTotalAllocatedField.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsInitializeQuotaFile @ 0x1C01164F4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C011658C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C011662C (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurity @ 0x1C0116D20 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C0117314 (NtOfsFindLastRecord.c)
 *     NtfsUpgradeSecurity @ 0x1C0118608 (NtfsUpgradeSecurity.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C011AC10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011BC48 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C01238A0 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0123FEC (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C0124DDC (TxfReadTopsMetadataStream.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 *     NtfsOpenSystemFile @ 0x1C0136388 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsGetReparsePointValue @ 0x1C013C788 (NtfsGetReparsePointValue.c)
 *     NtfsFlushFcbFileRecords @ 0x1C013F0A4 (NtfsFlushFcbFileRecords.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C01400D4 (NtfsUpdateFileRecordUsn.c)
 *     NtfsMoveQuotaOwner @ 0x1C0141E9C (NtfsMoveQuotaOwner.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014AB38 (NtfsRemoveLinkViaFlags.c)
 *     NtfsNameIsStillPresent @ 0x1C014B804 (NtfsNameIsStillPresent.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014F0C8 (NtfsQueryCompressedFileSize.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     NtfsIsVolumeDirty @ 0x1C0151C48 (NtfsIsVolumeDirty.c)
 *     NtfsScanMftBitmap @ 0x1C0152BFC (NtfsScanMftBitmap.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C0153C6C (NtfsSetAndGetVolumeTimes.c)
 *     NtfsAddSparseAllocation @ 0x1C0154844 (NtfsAddSparseAllocation.c)
 *     NtfsFileLevelTrim @ 0x1C0159024 (NtfsFileLevelTrim.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C015E0E0 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C01676C4 (NtfsGrowStandardInformation.c)
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 *     NtfsResizeCorruptLog @ 0x1C016BF28 (NtfsResizeCorruptLog.c)
 *     SplitFileRecord @ 0x1C016DF04 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C016E720 (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C016E940 (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C016F1A8 (NtfsDeleteFromAttributeList.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01A762C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01A7C54 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01A8028 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01A8400 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01AA320 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsFindNameViaFlags @ 0x1C01AAA84 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01ABB34 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01AC63C (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C01AD48C (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01AD648 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01ADAB4 (NtfsUpdateFileNameFlags.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01AE338 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01AE654 (NtfsBlockMftRecordAllocation.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01B61C4 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01B63BC (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01B65BC (NtfsAttachRepairInfo_IndexSort.c)
 *     NtfsRemoveReparsePoint @ 0x1C01BC5AC (NtfsRemoveReparsePoint.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsQueryBadRanges @ 0x1C01CBB2C (NtfsQueryBadRanges.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01D18A4 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D59BC (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanDirectory @ 0x1C01D928C (NtfsCleanDirectory.c)
 *     NtfsCleanIndexBuffer @ 0x1C01D96B4 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C01D9AF8 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C01D9F38 (NtfsCleanIndexRoot.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01DD144 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01DD9A0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 *     OpenAttributesForRestart @ 0x1C01E1910 (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C01E227C (ReadRestartTable.c)
 *     RedoPass @ 0x1C01E2494 (RedoPass.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E38E0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F19AC (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01FC3D8 (TxfFsctlReadBackupInformation.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C0207818 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0210534 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0211F58 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsConstructFilePath @ 0x1C0045C90 (NtfsConstructFilePath.c)
 *     NtfsFreeRepairItem @ 0x1C004771C (NtfsFreeRepairItem.c)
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
          LODWORD(CurrentThread) = *(_DWORD *)(v10 + 5604),
          ((unsigned __int8)CurrentThread & 2) != 0)
      && (LOBYTE(CurrentThread) = dword_1C00841F0, (dword_1C00841F0 & 0x4000) == 0)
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
          if ( *(struct _KTHREAD **)(v10 + 5568) != CurrentThread || (a2 & 0x10000) != 0 )
          {
            LODWORD(CurrentThread) = *(_DWORD *)(v10 + 24);
            if ( (char)CurrentThread >= 0 )
            {
              if ( !*(_DWORD *)(v10 + 268)
                || (LODWORD(CurrentThread) = *(_DWORD *)(v10 + 6492), ((unsigned __int8)CurrentThread & 2) == 0)
                || (CurrentThread = *(struct _KTHREAD **)(v10 + 6304)) == 0LL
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
                  _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0083820);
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
