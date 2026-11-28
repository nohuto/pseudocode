/*
 * XREFs of NtfsAttachCorruption_BadFRS @ 0x1C018B3FC
 * Callers:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C00010C8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C000B444 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0010720 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C001F054 (NtfsPlanComplexIoRuns.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F418 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C001FB34 (NtfsResidentWrite.c)
 *     NtfsFixDataError @ 0x1C00203C8 (NtfsFixDataError.c)
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003C0F4 (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     NtfsInitiateRepair @ 0x1C00416A8 (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C004550C (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C00478E0 (TxfClearTxfDataAttribute.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsAddSparseAllocation @ 0x1C00913B0 (NtfsAddSparseAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0091C98 (MoveAttributeToOwnRecord.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0095BC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsGetReparsePointValue @ 0x1C00960EC (NtfsGetReparsePointValue.c)
 *     NtfsMapExistingEas @ 0x1C0096628 (NtfsMapExistingEas.c)
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C0099FAC (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009B058 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C009C2A0 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C009CDC0 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeallocateMftRecord @ 0x1C009E834 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsReallocateRange @ 0x1C00A0D38 (NtfsReallocateRange.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtOfsSetLength @ 0x1C00A9FA4 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsPinStream @ 0x1C00B19AC (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00B3BB0 (NtfsUpdateFileRecordUsn.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B4BA0 (NtfsUpdateFileNameInParent.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsGetHighestVcn @ 0x1C00B8E50 (NtfsGetHighestVcn.c)
 *     NtfsGetRetrievalPointers @ 0x1C00B8EFC (NtfsGetRetrievalPointers.c)
 *     NtfsAddNameToParent @ 0x1C00BAB0C (NtfsAddNameToParent.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C00BCBA4 (NtfsAllocateMftRecord.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BF800 (NtfsUpdateNormalizedName.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 *     ReadIndexBuffer @ 0x1C00D11B0 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00D2F30 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00D34E0 (NtfsCheckFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWalkUpTree @ 0x1C00D4970 (NtfsWalkUpTree.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsReadUsnWorker @ 0x1C00D96E0 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00D9B48 (NtfsGetReparsePoint.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsQueryStandardInfo @ 0x1C00EA3B4 (NtfsQueryStandardInfo.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00ED4D0 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsLookupPrimaryLink @ 0x1C00EEB58 (NtfsLookupPrimaryLink.c)
 *     NtfsNameIsStillPresent @ 0x1C00EECA0 (NtfsNameIsStillPresent.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00F0568 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00F110C (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00F5CC8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F7C68 (NtfsSetTotalAllocatedField.c)
 *     NtfsPreparePinWriteStream @ 0x1C00F9448 (NtfsPreparePinWriteStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0102338 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsMoveQuotaOwner @ 0x1C01035F8 (NtfsMoveQuotaOwner.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01038BC (NtfsFlushFcbFileRecords.c)
 *     NtfsIsVolumeDirty @ 0x1C0105494 (NtfsIsVolumeDirty.c)
 *     NtfsScanMftBitmap @ 0x1C0107528 (NtfsScanMftBitmap.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsOpenSystemFile @ 0x1C010DDB4 (NtfsOpenSystemFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurity @ 0x1C0111978 (NtfsInitializeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtfsUpgradeSecurity @ 0x1C011FF2C (NtfsUpgradeSecurity.c)
 *     NtfsFileLevelTrim @ 0x1C0120A7C (NtfsFileLevelTrim.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C0126024 (NtfsSetAndGetVolumeTimes.c)
 *     TxfReadTopsMetadataStream @ 0x1C0127F1C (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C0129FB8 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012A1E8 (TxfUpdateTopsMetadataStream.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C013B5DC (TxfAddTxfDataAttributeInternal.c)
 *     SplitFileRecord @ 0x1C014512C (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C0145920 (UpdateAttributeListEntry.c)
 *     NtfsGrowStandardInformation @ 0x1C01461B8 (NtfsGrowStandardInformation.c)
 *     NtfsAddToAttributeList @ 0x1C01464BC (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0147A74 (NtfsDeleteFromAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0148B24 (NtfsResizeCorruptLog.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C017E0A4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C017E49C (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C017E854 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C017EC10 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsFindNameViaFlags @ 0x1C01809D8 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01819E4 (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C0182EA0 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01839F0 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C0184830 (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01849E0 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0184E3C (NtfsUpdateFileNameFlags.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C018569C (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01859B0 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C0193558 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsRepairCopiesInternal @ 0x1C01A2780 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01A47B8 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A7A20 (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanIndexBuffer @ 0x1C01AB3EC (NtfsCleanIndexBuffer.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01AEC28 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01AF460 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B622C (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01BAE28 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01BB864 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01C4238 (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C01C8710 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01CDCB0 (TxfFsctlReadBackupInformation.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C01D887C (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01E0E28 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C01E2594 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C018CFA8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C018D4D8 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0190474 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01904E8 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01920E4 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0192904 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_BadFRS(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  unsigned __int16 v6; // bx
  __int64 v8; // r13
  char v9; // r10
  __int64 v11; // r14
  int v12; // esi
  __int64 v13; // r8
  int v14; // r9d
  char v15; // [rsp+20h] [rbp-68h]
  char v16; // [rsp+30h] [rbp-58h]

  v6 = a2;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  v16 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a2 & 2) != 0 )
    return 0LL;
  v11 = a1 + 328;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *a5 < 0x10u )
    v6 = a2 | 0x800;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v6 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v6 |= 0x100u;
  }
  if ( *a5 == 3 )
    *(_DWORD *)(a1 + 12) |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 336) & 1) == 0 )
  {
    v15 = 1;
    v12 = NtfsInitializeCorruptionReference(a1 + 328, 0LL, 0LL, 0LL, v15);
    if ( v12 >= 0 )
    {
      v16 = 1;
      v12 = NtfsInitializeCorruptionRecordHeader(v11, v6);
      if ( v12 < 0 )
        goto LABEL_20;
      v12 = NtfsBuildCorruptionDescSimple(v11, 3LL, v13, 8LL, a5);
      if ( v12 >= 0 && (v6 & 2) != 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v11, a3, 1, v14);
        NtfsTestCorruptionLru(v8, v11);
      }
    }
    v9 = v16;
    goto LABEL_20;
  }
  v12 = -1073741823;
LABEL_20:
  if ( v12 < 0 )
  {
    if ( v9 )
      NtfsUninitializeCorruptionReference(v11);
    if ( (v6 & 2) != 0 )
    {
      if ( (v6 & 0x100) != 0 || (v6 & 0x800) != 0 && (*(_DWORD *)(v8 + 6920) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v6 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v12;
}
