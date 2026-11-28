/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00BB9D0
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00127A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C0012CD0 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C0021618 (NtfsResidentWrite.c)
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0024C10 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003D37C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0046320 (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C00467FC (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C004B1B0 (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0920 (NtfsQueryFileLayoutWorker.c)
 *     NtfsQueryStandardInfo @ 0x1C00A1BD0 (NtfsQueryStandardInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A2B8C (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttribute @ 0x1C00A4380 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A569C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C00A5E14 (NtfsReplaceAttribute.c)
 *     PushIndexRoot @ 0x1C00A6944 (PushIndexRoot.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00A7E18 (NtfsUpdateRecordAllocationContext.c)
 *     DeleteIndexBuffer @ 0x1C00A82B0 (DeleteIndexBuffer.c)
 *     NtfsSetObjectIdInternal @ 0x1C00A9064 (NtfsSetObjectIdInternal.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A9738 (NtfsDeallocateMftRecord.c)
 *     NtfsGetObjectIdInternal @ 0x1C00AAC80 (NtfsGetObjectIdInternal.c)
 *     NtfsPrefetchFile @ 0x1C00AE5F0 (NtfsPrefetchFile.c)
 *     NtfsGetReparsePoint @ 0x1C00B20B4 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnWorker @ 0x1C00B2950 (NtfsReadUsnWorker.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B5AD8 (NtfsUpdateIndexScbFromAttribute.c)
 *     FindMoveableIndexRoot @ 0x1C00B5F50 (FindMoveableIndexRoot.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BDDC0 (NtfsUpdateNormalizedName.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D192C (NtfsGetRetrievalPointers.c)
 *     NtfsMapExistingEas @ 0x1C00D5188 (NtfsMapExistingEas.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtfsCommonQueryEa @ 0x1C00D881C (NtfsCommonQueryEa.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00D9A80 (NtfsUpdateFileRecordUsn.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00DABFC (NtfsUpdateFileNameInParent.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsReallocateRange @ 0x1C00DF268 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsAddNameToParent @ 0x1C00E1584 (NtfsAddNameToParent.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E20A8 (NtfsDeleteAllocationInternal.c)
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsGetAttributeListSize @ 0x1C00E4830 (NtfsGetAttributeListSize.c)
 *     NtfsAllocateMftRecord @ 0x1C00E6908 (NtfsAllocateMftRecord.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsRenameLinkInDir @ 0x1C00E8C14 (NtfsRenameLinkInDir.c)
 *     NtfsModifySecurity @ 0x1C00E9AD4 (NtfsModifySecurity.c)
 *     NtfsMoveQuotaOwner @ 0x1C00E9E4C (NtfsMoveQuotaOwner.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED63C (NtfsRemoveLinkViaFlags.c)
 *     NtfsNameIsStillPresent @ 0x1C00EE9C8 (NtfsNameIsStillPresent.c)
 *     NtfsIsFileDeleteable @ 0x1C00EF2F8 (NtfsIsFileDeleteable.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsPurgeKernelEA @ 0x1C0102D98 (NtfsPurgeKernelEA.c)
 *     NtfsCommonSetEa @ 0x1C01036C4 (NtfsCommonSetEa.c)
 *     NtfsReplaceFileEas @ 0x1C0103E18 (NtfsReplaceFileEas.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010B3BC (NtfsGetAllocatedClustersCount.c)
 *     NtfsMoveLinkToNewDir @ 0x1C010C644 (NtfsMoveLinkToNewDir.c)
 *     NtfsQueryStreamsInfo @ 0x1C010E14C (NtfsQueryStreamsInfo.c)
 *     NtfsQueryEaInfo @ 0x1C0110068 (NtfsQueryEaInfo.c)
 *     MoveAttributeToOwnRecord @ 0x1C0110A2C (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0111734 (SplitFileRecord.c)
 *     NtfsGetReparsePointValue @ 0x1C0112A50 (NtfsGetReparsePointValue.c)
 *     NtfsLookupPrimaryLink @ 0x1C011352C (NtfsLookupPrimaryLink.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0114C44 (NtfsFlushFcbFileRecords.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01168D4 (NtfsDeleteObjectIdInternal.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0117374 (NtfsQueryCompressedFileSize.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0118188 (NtfsSetTotalAllocatedField.c)
 *     NtfsAddToAttributeList @ 0x1C0118938 (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C011919C (NtfsMergeFileRecords2.c)
 *     NtfsIsVolumeDirty @ 0x1C011A62C (NtfsIsVolumeDirty.c)
 *     NtfsDeleteFromAttributeList @ 0x1C011AF48 (NtfsDeleteFromAttributeList.c)
 *     NtfsAddSparseAllocation @ 0x1C011B900 (NtfsAddSparseAllocation.c)
 *     NtfsUpgradeSecurity @ 0x1C011E610 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011EA34 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C011EFC8 (NtfsInitializeDeletedDirectory.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C012284C (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsGetVolumeInformation @ 0x1C013C874 (NtfsGetVolumeInformation.c)
 *     NtfsScanMftBitmap @ 0x1C013E718 (NtfsScanMftBitmap.c)
 *     NtfsUpdateVolumeInfo @ 0x1C013F620 (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C0141DF8 (NtfsSetAndGetVolumeTimes.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     TxfReadTopsMetadataStream @ 0x1C0144558 (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C01465E4 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0153FA4 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C015ABD0 (NtfsGrowStandardInformation.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsSetFsLabelInfo @ 0x1C015C028 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C015C1B4 (NtfsUpdateAttributeTable.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0192C3C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C0193264 (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01939E0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C0195B68 (NtfsFindNameViaFlags.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0195F14 (NtfsIsSparseStreamRemaining.c)
 *     NtfsMergeFileRecords @ 0x1C0196058 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0196BD8 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C0197720 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01982D0 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C0198700 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0198B60 (NtfsUpdateFileNameFlags.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C019AF6C (NtfsBlockMftRecordAllocation.c)
 *     NtfsResizeCorruptLog @ 0x1C01A122C (NtfsResizeCorruptLog.c)
 *     NtfsRemoveReparsePoint @ 0x1C01A9A70 (NtfsRemoveReparsePoint.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01AD004 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C01AD2AC (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01B0330 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsLookupLcnWorker @ 0x1C01B73F0 (NtfsLookupLcnWorker.c)
 *     NtfsRepairCopiesInternal @ 0x1C01BBFE8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01BE300 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01C1CC0 (NtfsSetZeroOnDeallocate.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01C96A8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01C9EF0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01D1AEC (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01D7128 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01E4040 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01E4F38 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C01E68D4 (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01EE2C0 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C01EF6A0 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C01F8980 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C01FDC64 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01FEB9C (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0201830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0203258 (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C020C210 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C020C5C8 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C020D5BC (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsFindInFileRecord @ 0x1C00BBC70 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00BBE50 (NtfsReadFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
        size_t Size,
        __int64 a10)
{
  _QWORD *v10; // rbx
  __int64 v15; // r10
  unsigned __int64 v16; // r8
  _DWORD *v17; // rdx
  _DWORD *v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  unsigned __int64 v22; // rdx
  _QWORD *v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // rbp
  __int64 v28; // rbp
  void *Source1; // [rsp+38h] [rbp-50h]
  int v30[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v31; // [rsp+58h] [rbp-30h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-28h] BYREF

  v10 = (_QWORD *)a10;
  v15 = *(_QWORD *)(a10 + 16);
  if ( v15 )
  {
    if ( !*(_BYTE *)(a10 + 25) )
    {
      v18 = *(_DWORD **)a10;
      if ( !*(_BYTE *)(a10 + 24) )
        v18 = (_DWORD *)((char *)v18 + (unsigned int)v18[1]);
      v22 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v18 < v22 || (unsigned __int64)v18 >= v22 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
      {
        v27 = a2 + 8;
        NtfsAttachCorruption_BadFRS(a1, 2, 215998, a4, v27, 0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034BBELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 215998LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v27, 0, 215998LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v18 == -1 )
        return 0;
      if ( !v18[1] )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 216013, a4, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v18, (_LIST_ENTRY *)0x5000034BCDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216013LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216013LL);
      }
      if ( a4 )
        return NtfsFindInFileRecord(a1, a2, (int)v18, (int)v10, a4, ConstantNameB, a7, Buf2, Size);
LABEL_22:
      *v10 = v18;
      return 1;
    }
    v16 = *(_QWORD *)(a10 + 8);
    v17 = *(_DWORD **)a10;
    v32 = v16;
    *(_QWORD *)v30 = v17;
    *(_BYTE *)(a10 + 25) = 0;
    v31 = v15;
  }
  else
  {
    NtfsReadFileRecord(a1, *(_QWORD *)(a10 + 80), (__int64)&v31, (__int64)&v32, (__int64)v30);
    v16 = v32;
    v17 = *(_DWORD **)v30;
    v10[2] = v31;
    v10[1] = v16;
    v10[5] = 0LL;
    v10[6] = 0LL;
  }
  v18 = v17;
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && a4 == 16 && *v17 == 16 )
  {
    *v10 = v17;
    return 1;
  }
  v19 = *v17;
  if ( *v17 > 0x20u )
  {
LABEL_11:
    if ( a4 && (a4 != 16 || *v18 != 16) )
      return NtfsFindInFileRecord(a1, a2, (int)v18, (int)v10, a4, ConstantNameB, a7, Buf2, Size);
    goto LABEL_22;
  }
  while ( 1 )
  {
    v20 = (unsigned int)v17[1];
    if ( !(_DWORD)v20 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 215892, a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, *(__int64 *)v30, (_LIST_ENTRY *)0x4F00034B54LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 215892LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 215892LL);
    }
    if ( v19 == 32 )
      break;
    v17 = (_DWORD *)((char *)v17 + v20);
    *(_QWORD *)v30 = v17;
    if ( (unsigned __int64)v17 < v16 || (unsigned __int64)v17 >= v16 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
    {
      v28 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 215970, a4, v28, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034BA2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 215970LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v28, 0, 215970LL);
    }
    v19 = *v17;
    if ( *v17 > 0x20u )
      goto LABEL_11;
  }
  *v10 = v17;
  if ( a4 == 32 )
    return 1;
  v10[6] = v17;
  v23 = v10 + 5;
  NtfsMapAttributeValue(a1, a2, (_DWORD)v10 + 56, (unsigned int)&a10, (__int64)(v10 + 5), (__int64)v10);
  v24 = v10[7];
  v25 = v24 + (unsigned int)a10;
  v10[4] = v24;
  v10[8] = v25;
  if ( *(_BYTE *)(*(_QWORD *)v30 + 8LL) )
  {
    v10[9] = *v23;
    *v23 = v10[2];
LABEL_32:
    v10[2] = 0LL;
    goto LABEL_30;
  }
  v26 = (void *)v10[2];
  if ( v26 )
  {
    CcUnpinData(v26);
    goto LABEL_32;
  }
LABEL_30:
  LODWORD(Source1) = Size;
  return NtfsLookupExternalAttribute(a1, a2, a6, a7, Buf2, (size_t)Source1, (__int64)v10);
}
