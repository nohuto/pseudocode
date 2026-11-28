/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00BF460
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsNonCachedResidentRead @ 0x1C0015F94 (NtfsNonCachedResidentRead.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0017B7C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C00257B8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsResidentWrite @ 0x1C0026D0C (NtfsResidentWrite.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0041F24 (NtfsQueryDirectAccessExtents.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0049D1C (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004A1F8 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C004E4F8 (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0E40 (NtfsQueryFileLayoutWorker.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C00A2170 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00AB8F4 (NtfsRenameLinkInDir.c)
 *     NtfsGetAttributeListSize @ 0x1C00AC3D4 (NtfsGetAttributeListSize.c)
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00AD178 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00ADC50 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C00AE6D0 (NtfsReplaceFileEas.c)
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 *     NtfsMapExistingEas @ 0x1C00B3440 (NtfsMapExistingEas.c)
 *     NtfsPrefetchFile @ 0x1C00B3A50 (NtfsPrefetchFile.c)
 *     NtfsGetReparsePoint @ 0x1C00B58F8 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnWorker @ 0x1C00B6180 (NtfsReadUsnWorker.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     FindMoveableIndexRoot @ 0x1C00B98CC (FindMoveableIndexRoot.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsQueryStandardInfo @ 0x1C00CF880 (NtfsQueryStandardInfo.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00E4178 (NtfsGetAllocatedClustersCount.c)
 *     DeleteIndexBuffer @ 0x1C00E489C (DeleteIndexBuffer.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E6C20 (NtfsDeleteAllocationFromRecord.c)
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00EA02C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateMftRecord @ 0x1C00ED5D8 (NtfsAllocateMftRecord.c)
 *     NtfsAddNameToParent @ 0x1C00EF478 (NtfsAddNameToParent.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtfsCreateAttribute @ 0x1C00F09FC (NtfsCreateAttribute.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F6440 (NtfsUpdateFileNameInParent.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsGetRetrievalPointers @ 0x1C0106AE4 (NtfsGetRetrievalPointers.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsDeallocateMftRecord @ 0x1C010DEB0 (NtfsDeallocateMftRecord.c)
 *     NtfsReallocateRange @ 0x1C010F95C (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsLookupPrimaryLink @ 0x1C01123D0 (NtfsLookupPrimaryLink.c)
 *     NtfsPurgeKernelEA @ 0x1C011268C (NtfsPurgeKernelEA.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0114838 (NtfsSetTotalAllocatedField.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtOfsCreateIndex @ 0x1C0116FA4 (NtOfsCreateIndex.c)
 *     NtfsUpgradeSecurity @ 0x1C0118608 (NtfsUpgradeSecurity.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0118C80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C0119384 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C01195F8 (NtfsSetObjectIdInternal.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011BC48 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C011CC74 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C011E438 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0122A58 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0122CDC (TxfInitializeRootDirScb.c)
 *     TxfReadTxfDataAttribute @ 0x1C01238A0 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0123FEC (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C0124DDC (TxfReadTopsMetadataStream.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     NtfsIsFileDeleteable @ 0x1C012A048 (NtfsIsFileDeleteable.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsQueryStreamsInfo @ 0x1C013B9DC (NtfsQueryStreamsInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C013C788 (NtfsGetReparsePointValue.c)
 *     NtfsQueryEaInfo @ 0x1C013EDE8 (NtfsQueryEaInfo.c)
 *     NtfsFlushFcbFileRecords @ 0x1C013F0A4 (NtfsFlushFcbFileRecords.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C01400D4 (NtfsUpdateFileRecordUsn.c)
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 *     NtfsMoveQuotaOwner @ 0x1C0141E9C (NtfsMoveQuotaOwner.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014AB38 (NtfsRemoveLinkViaFlags.c)
 *     NtfsNameIsStillPresent @ 0x1C014B804 (NtfsNameIsStillPresent.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014F0C8 (NtfsQueryCompressedFileSize.c)
 *     NtfsIsVolumeDirty @ 0x1C0151C48 (NtfsIsVolumeDirty.c)
 *     NtfsScanMftBitmap @ 0x1C0152BFC (NtfsScanMftBitmap.c)
 *     NtfsUpdateVolumeInfo @ 0x1C015338C (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C0153630 (NtfsGetVolumeInformation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C0153C6C (NtfsSetAndGetVolumeTimes.c)
 *     NtfsAddSparseAllocation @ 0x1C0154844 (NtfsAddSparseAllocation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C015E0E0 (TxfAddTxfDataAttributeInternal.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsGrowStandardInformation @ 0x1C01676C4 (NtfsGrowStandardInformation.c)
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 *     NtfsSetFsLabelInfo @ 0x1C016B754 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C016BCB0 (NtfsUpdateAttributeTable.c)
 *     NtfsResizeCorruptLog @ 0x1C016BF28 (NtfsResizeCorruptLog.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     SplitFileRecord @ 0x1C016DF04 (SplitFileRecord.c)
 *     NtfsAddToAttributeList @ 0x1C016E940 (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C016F1A8 (NtfsDeleteFromAttributeList.c)
 *     NtfsQueryLinksInfo @ 0x1C016F4B4 (NtfsQueryLinksInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01A762C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01A7C54 (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01A8400 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01AAA84 (NtfsFindNameViaFlags.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C01AAE4C (NtfsIsSparseStreamRemaining.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01ABB34 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01AC63C (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01AD210 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01AD648 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01ADAB4 (NtfsUpdateFileNameFlags.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01AE654 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C01BC5AC (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01C0AE0 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsLookupLcnWorker @ 0x1C01C9650 (NtfsLookupLcnWorker.c)
 *     NtfsQueryBadRanges @ 0x1C01CBB2C (NtfsQueryBadRanges.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01D18A4 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D59BC (NtfsSetZeroOnDeallocate.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01DD144 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01DD9A0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E38E0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F5A80 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C01F7968 (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01FD108 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C01FE4E8 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C0207818 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C020D8A0 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0210534 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0211F58 (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C021659C (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C021AF80 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C021B338 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C021C33C (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsReadFileRecord @ 0x1C00BF710 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BF8C0 (NtfsFindInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        PCUNICODE_STRING ConstantNameB,
        __int64 a6,
        char a7,
        void *a8,
        int Size,
        __int64 a10)
{
  __int64 v10; // rbx
  __int64 v15; // r10
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rsi
  _DWORD *v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  unsigned __int64 v22; // rdx
  _QWORD *v23; // r15
  __int64 v24; // rcx
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // r14
  __int64 v28; // r14
  void *Source1; // [rsp+38h] [rbp-50h]
  SIZE_T Length; // [rsp+40h] [rbp-48h]
  __int64 v31; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-30h] BYREF
  int v33[2]; // [rsp+60h] [rbp-28h] BYREF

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
      if ( (unsigned __int64)v18 < v22 || (unsigned __int64)v18 >= v22 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
      {
        v27 = a2 + 8;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216582, a4, v27, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034E06LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 216582LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v27, 0, 216582LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v18 == -1 )
        return 0;
      if ( !v18[1] )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216597, a4, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v18, (_LIST_ENTRY *)0x5000034E15LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 216597LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216597LL);
      }
      if ( a4 )
      {
LABEL_13:
        LODWORD(Length) = Size;
        return NtfsFindInFileRecord(a1, a2, (int)v18, v10, a4, ConstantNameB, a7, a8, Length, 0LL);
      }
LABEL_22:
      *(_QWORD *)v10 = v18;
      return 1;
    }
    v16 = *(_QWORD *)(a10 + 8);
    v17 = *(_QWORD *)a10;
    v32 = v16;
    *(_BYTE *)(a10 + 25) = 0;
    v31 = v15;
  }
  else
  {
    NtfsReadFileRecord(a1, *(_QWORD *)(a10 + 80), (__int64)&v31, (__int64)&v32, (__int64)v33);
    v16 = v32;
    v17 = *(_QWORD *)v33;
    *(_QWORD *)(v10 + 16) = v31;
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
      goto LABEL_13;
    goto LABEL_22;
  }
  while ( 1 )
  {
    v20 = *(unsigned int *)(v17 + 4);
    if ( !(_DWORD)v20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216476, a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x4F00034D9CLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 216476LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216476LL);
    }
    if ( v19 == 32 )
      break;
    v17 += v20;
    if ( v17 < v16 || v17 >= v16 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
    {
      v28 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216554, a4, v28, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034DEALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 216554LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v28, 0, 216554LL);
    }
    v19 = *(_DWORD *)v17;
    if ( *(_DWORD *)v17 > 0x20u )
      goto LABEL_11;
  }
  *(_QWORD *)v10 = v17;
  if ( a4 == 32 )
    return 1;
  v23 = (_QWORD *)(v10 + 40);
  *(_QWORD *)(v10 + 48) = v17;
  NtfsMapAttributeValue(a1, a2, (_QWORD *)(v10 + 56), &a10, (_QWORD *)(v10 + 40), (int **)v10);
  v24 = *(_QWORD *)(v10 + 56);
  v25 = v24 + (unsigned int)a10;
  *(_QWORD *)(v10 + 32) = v24;
  *(_QWORD *)(v10 + 64) = v25;
  if ( *(_BYTE *)(v17 + 8) )
  {
    *(_QWORD *)(v10 + 72) = *v23;
    *v23 = *(_QWORD *)(v10 + 16);
LABEL_32:
    *(_QWORD *)(v10 + 16) = 0LL;
    goto LABEL_30;
  }
  v26 = *(void **)(v10 + 16);
  if ( v26 )
  {
    CcUnpinData(v26);
    goto LABEL_32;
  }
LABEL_30:
  LODWORD(Source1) = Size;
  return NtfsLookupExternalAttribute(a1, a2, a6, a7, a8, (size_t)Source1, v10);
}
