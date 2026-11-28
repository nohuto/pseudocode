/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00D29F0
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C000B444 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F418 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C001FB34 (NtfsResidentWrite.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002153C (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028028 (NtfsUpgradeFileSecurity.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003C0F4 (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0043974 (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0043C80 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C004550C (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C00478E0 (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C004886C (TxfResetRm.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsAddSparseAllocation @ 0x1C00913B0 (NtfsAddSparseAllocation.c)
 *     NtfsQueryCompressedFileSize @ 0x1C009165C (NtfsQueryCompressedFileSize.c)
 *     MoveAttributeToOwnRecord @ 0x1C0091C98 (MoveAttributeToOwnRecord.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0095BC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsGetReparsePointValue @ 0x1C00960EC (NtfsGetReparsePointValue.c)
 *     NtfsMapExistingEas @ 0x1C0096628 (NtfsMapExistingEas.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCommonSetEa @ 0x1C0097D04 (NtfsCommonSetEa.c)
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C0099FAC (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C009A6B4 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C009AC48 (NtfsReplaceFileEas.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009B058 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C009C2A0 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C009CDC0 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeallocateMftRecord @ 0x1C009E834 (NtfsDeallocateMftRecord.c)
 *     NtfsGetAttributeListSize @ 0x1C009F540 (NtfsGetAttributeListSize.c)
 *     NtfsReallocateRange @ 0x1C00A0D38 (NtfsReallocateRange.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsIsFileDeleteable @ 0x1C00A3390 (NtfsIsFileDeleteable.c)
 *     NtfsPrefetchFile @ 0x1C00A5840 (NtfsPrefetchFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtOfsSetLength @ 0x1C00A9FA4 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00B3BB0 (NtfsUpdateFileRecordUsn.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B4BA0 (NtfsUpdateFileNameInParent.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsGetRetrievalPointers @ 0x1C00B8EFC (NtfsGetRetrievalPointers.c)
 *     NtfsAddNameToParent @ 0x1C00BAB0C (NtfsAddNameToParent.c)
 *     NtfsAllocateMftRecord @ 0x1C00BCBA4 (NtfsAllocateMftRecord.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BF800 (NtfsUpdateNormalizedName.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8 (NtfsPrepareForUpdateDuplicate.c)
 *     FindMoveableIndexRoot @ 0x1C00CD7EC (FindMoveableIndexRoot.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00D3C30 (NtfsQueryFileLayoutWorker.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWalkUpTree @ 0x1C00D4970 (NtfsWalkUpTree.c)
 *     NtfsReadUsnWorker @ 0x1C00D96E0 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00D9B48 (NtfsGetReparsePoint.c)
 *     NtfsCommonQueryEa @ 0x1C00DA174 (NtfsCommonQueryEa.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsQueryStandardInfo @ 0x1C00EA3B4 (NtfsQueryStandardInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00EC1B8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EC8A0 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00ECB08 (NtfsSetObjectIdInternal.c)
 *     NtfsQueryStreamsInfo @ 0x1C00EE5D8 (NtfsQueryStreamsInfo.c)
 *     NtfsLookupPrimaryLink @ 0x1C00EEB58 (NtfsLookupPrimaryLink.c)
 *     NtfsNameIsStillPresent @ 0x1C00EECA0 (NtfsNameIsStillPresent.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00F0568 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00F110C (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00F5CC8 (NtfsRemoveLinkViaFlags.c)
 *     DeleteIndexBuffer @ 0x1C00F6058 (DeleteIndexBuffer.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F7C68 (NtfsSetTotalAllocatedField.c)
 *     PushIndexRoot @ 0x1C00F820C (PushIndexRoot.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00F94C4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsQueryEaInfo @ 0x1C0101630 (NtfsQueryEaInfo.c)
 *     NtfsModifySecurity @ 0x1C010328C (NtfsModifySecurity.c)
 *     NtfsMoveQuotaOwner @ 0x1C01035F8 (NtfsMoveQuotaOwner.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01038BC (NtfsFlushFcbFileRecords.c)
 *     NtfsPurgeKernelEA @ 0x1C0103B5C (NtfsPurgeKernelEA.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 *     NtfsIsVolumeDirty @ 0x1C0105494 (NtfsIsVolumeDirty.c)
 *     NtfsScanMftBitmap @ 0x1C0107528 (NtfsScanMftBitmap.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E938 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0110560 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C0111BE4 (NtOfsCreateIndex.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     NtfsUpgradeSecurity @ 0x1C011FF2C (NtfsUpgradeSecurity.c)
 *     NtfsGetVolumeInformation @ 0x1C0121F7C (NtfsGetVolumeInformation.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateVolumeInfo @ 0x1C0124A00 (NtfsUpdateVolumeInfo.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C0126024 (NtfsSetAndGetVolumeTimes.c)
 *     TxfInitializeRootDirScb @ 0x1C0126B80 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     TxfReadTopsMetadataStream @ 0x1C0127F1C (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C0129FB8 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012A1E8 (TxfUpdateTopsMetadataStream.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C013AB38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C013B5DC (TxfAddTxfDataAttributeInternal.c)
 *     SplitFileRecord @ 0x1C014512C (SplitFileRecord.c)
 *     NtfsGrowStandardInformation @ 0x1C01461B8 (NtfsGrowStandardInformation.c)
 *     NtfsAddToAttributeList @ 0x1C01464BC (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0147A74 (NtfsDeleteFromAttributeList.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0148038 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsSetFsLabelInfo @ 0x1C014867C (NtfsSetFsLabelInfo.c)
 *     NtfsResizeCorruptLog @ 0x1C0148B24 (NtfsResizeCorruptLog.c)
 *     NtfsUpdateAttributeTable @ 0x1C0148C60 (NtfsUpdateAttributeTable.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C017E0A4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C017E49C (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C017EC10 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01809D8 (NtfsFindNameViaFlags.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0180D00 (NtfsIsSparseStreamRemaining.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01819E4 (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C0182EA0 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01839F0 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01845B8 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01849E0 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0184E3C (NtfsUpdateFileNameFlags.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01859B0 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C0193558 (NtfsRemoveReparsePoint.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C0194D40 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C0194FE4 (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C0197ACC (NtfsAddLinkInformationToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsLookupLcnWorker @ 0x1C019DFD0 (NtfsLookupLcnWorker.c)
 *     NtfsRepairCopiesInternal @ 0x1C01A2780 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01A47B8 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A7A20 (NtfsSetZeroOnDeallocate.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01AEC28 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01AF460 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B622C (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01BAE28 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01BB864 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BC690 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C78E4 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01C8710 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C01C963C (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01CE9B4 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C01CFD40 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C01D887C (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01DE918 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01E0E28 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C01E2594 (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C01E6718 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C01EA7F0 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C01EAB9C (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C01EBB74 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 *     NtfsReadFileRecord @ 0x1C00D2D80 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00D2F30 (NtfsFindInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        PCUNICODE_STRING ConstantNameB,
        __int64 a6,
        char a7,
        void *Buf2,
        int Size,
        __int64 a10)
{
  __int64 v10; // rbx
  __int64 v15; // r10
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  _DWORD *v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  unsigned __int64 v22; // rdx
  _QWORD *v23; // r12
  _QWORD *v24; // r14
  unsigned __int64 v25; // rdi
  unsigned int v26; // r8d
  __int64 v27; // rax
  void *v28; // rcx
  int v29; // r8d
  __int64 Scb; // r13
  ULONG v31; // r9d
  __int64 v32; // rsi
  __int64 v33; // rsi
  void *Source1; // [rsp+38h] [rbp-70h]
  int v35[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v36; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v37; // [rsp+60h] [rbp-48h] BYREF
  _WORD v38[4]; // [rsp+68h] [rbp-40h] BYREF
  unsigned __int64 v39; // [rsp+70h] [rbp-38h]

  v10 = a10;
  v15 = *(_QWORD *)(a10 + 16);
  if ( v15 )
  {
    if ( !*(_BYTE *)(a10 + 25) )
    {
      v18 = *(_DWORD **)a10;
      if ( !*(_BYTE *)(a10 + 24) )
        v18 = (_DWORD *)((char *)v18 + (unsigned int)v18[1]);
      v22 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v18 < v22 || (unsigned __int64)v18 >= v22 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL) )
      {
        v32 = a2 + 8;
        NtfsAttachCorruption_BadFRS(a1, 2, 215497, a4, v32, 0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000349C9LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215497);
        NtfsRaiseStatusInternal(a1, -1073741566, v32, 0, 215497LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v18 == -1 )
        return 0;
      if ( !v18[1] )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 215512, a4, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v18, (_LIST_ENTRY *)0x50000349D8LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215512);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 215512LL);
      }
      if ( a4 )
        return NtfsFindInFileRecord(a1, a2, (int)v18, v10, a4, ConstantNameB, a7, Buf2, Size);
LABEL_22:
      *(_QWORD *)v10 = v18;
      return 1;
    }
    v16 = *(_QWORD *)(a10 + 8);
    v17 = *(_QWORD *)a10;
    v37 = v16;
    *(_QWORD *)v35 = v17;
    *(_BYTE *)(a10 + 25) = 0;
    v36 = v15;
  }
  else
  {
    NtfsReadFileRecord(a1, *(_QWORD *)(a10 + 80), (__int64)&v36, (__int64)&v37, (__int64)v35);
    v16 = v37;
    v17 = *(_QWORD *)v35;
    *(_QWORD *)(v10 + 16) = v36;
    *(_QWORD *)(v10 + 8) = v16;
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_QWORD *)(v10 + 48) = 0LL;
  }
  v18 = (_DWORD *)v17;
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && a4 == 16 && *(_DWORD *)v17 == 16 )
  {
    *(_QWORD *)v10 = v17;
    return 1;
  }
  v19 = *(_DWORD *)v17;
  if ( *(_DWORD *)v17 > 0x20u )
  {
LABEL_11:
    if ( a4 && (a4 != 16 || *v18 != 16) )
      return NtfsFindInFileRecord(a1, a2, (int)v18, v10, a4, ConstantNameB, a7, Buf2, Size);
    goto LABEL_22;
  }
  while ( 1 )
  {
    v20 = *(unsigned int *)(v17 + 4);
    if ( !(_DWORD)v20 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 215391, a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, *(__int64 *)v35, (_LIST_ENTRY *)0x4F0003495FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215391);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 215391LL);
    }
    if ( v19 == 32 )
      break;
    v17 += v20;
    *(_QWORD *)v35 = v17;
    if ( v17 < v16 || v17 >= v16 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL) )
    {
      v33 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 215469, a4, v33, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000349ADLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215469);
      NtfsRaiseStatusInternal(a1, -1073741566, v33, 0, 215469LL);
    }
    v19 = *(_DWORD *)v17;
    if ( *(_DWORD *)v17 > 0x20u )
      goto LABEL_11;
  }
  *(_QWORD *)v10 = v17;
  if ( a4 == 32 )
    return 1;
  *(_QWORD *)(v10 + 48) = v17;
  v23 = (_QWORD *)(v10 + 40);
  v24 = (_QWORD *)(v10 + 56);
  v25 = v17;
  if ( *(_BYTE *)(v17 + 8) )
  {
    v29 = *(_DWORD *)v17;
    v38[0] = 2 * *(unsigned __int8 *)(v17 + 9);
    v38[1] = v38[0];
    v39 = v17 + *(unsigned __int16 *)(v17 + 10);
    Scb = NtfsCreateScb(a1, a2, v29, (unsigned int)v38, 0, 0LL, (__int64)&a10);
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v25);
    NtfsCreateInternalAttributeStream(a1, Scb, 0, 0, (__int64)L"&(", 0LL);
    v31 = *(_DWORD *)(v25 + 48);
    if ( v31 > 0x40000 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073740761, 200340);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200340LL);
    }
    NtfsMapStream(a1, Scb, 0LL, v31, (PVOID *)(v10 + 40), (PVOID *)(v10 + 56));
    v26 = *(_DWORD *)(v25 + 48);
    v17 = *(_QWORD *)v35;
  }
  else
  {
    *v24 = v17 + *(unsigned __int16 *)(v17 + 20);
    v26 = *(_DWORD *)(v17 + 16);
    *v23 = *(_QWORD *)(v10 + 16);
    *(_QWORD *)(v10 + 16) = 0LL;
  }
  v27 = *v24 + v26;
  *(_QWORD *)(v10 + 32) = *v24;
  *(_QWORD *)(v10 + 64) = v27;
  if ( *(_BYTE *)(v17 + 8) )
  {
    *(_QWORD *)(v10 + 72) = *v23;
    *v23 = *(_QWORD *)(v10 + 16);
LABEL_38:
    *(_QWORD *)(v10 + 16) = 0LL;
    goto LABEL_30;
  }
  v28 = *(void **)(v10 + 16);
  if ( v28 )
  {
    CcUnpinData(v28);
    goto LABEL_38;
  }
LABEL_30:
  LODWORD(Source1) = Size;
  return NtfsLookupExternalAttribute(a1, a2, a4, a6, a7, Buf2, (size_t)Source1, v10);
}
