/*
 * XREFs of NtfsAttachCorruption_BadFRS @ 0x1C0182894
 * Callers:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C00016E8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsResidentWrite @ 0x1C00020A4 (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C00025F8 (NtfsNonCachedResidentRead.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002894 (NtfsAddAllocationForResidentWrite.c)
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
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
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
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A6178 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00A7040 (NtfsDeleteAllocationInternal.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsMapExistingEas @ 0x1C00ACE50 (NtfsMapExistingEas.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE1BC (NtfsGetRetrievalPointers.c)
 *     ReadIndexBuffer @ 0x1C00B7A60 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BA4C0 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00BAAB0 (NtfsCheckFileRecord.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsNameIsStillPresent @ 0x1C00D725C (NtfsNameIsStillPresent.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsAllocateMftRecord @ 0x1C00DB9B4 (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00DCA3C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C00DECE4 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00DFE40 (NtfsAddNameToParent.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsGetHighestVcn @ 0x1C00E4D68 (NtfsGetHighestVcn.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtOfsSetLength @ 0x1C00E8FC8 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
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
 *     NtfsUpdateFileRecordUsn @ 0x1C010D920 (NtfsUpdateFileRecordUsn.c)
 *     NtfsLookupPrimaryLink @ 0x1C010DDA8 (NtfsLookupPrimaryLink.c)
 *     PushIndexRoot @ 0x1C010F670 (PushIndexRoot.c)
 *     NtfsPreparePinWriteStream @ 0x1C0110ECC (NtfsPreparePinWriteStream.c)
 *     NtfsReallocateRange @ 0x1C01119EC (NtfsReallocateRange.c)
 *     NtfsMoveQuotaOwner @ 0x1C0112808 (NtfsMoveQuotaOwner.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0113758 (NtfsFlushFcbFileRecords.c)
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
 *     NtfsInitializeSecurity @ 0x1C0139F64 (NtfsInitializeSecurity.c)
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
 *     NtfsCleanIndexBuffer @ 0x1C01A7218 (NtfsCleanIndexBuffer.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01AB068 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01AB8F0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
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
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0184464 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C0184994 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0187920 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01879B0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01897FC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C018A01C (NtfsUninitializeCorruptionReference.c)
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
  char v9; // r11
  int v11; // esi
  __int64 v12; // r8
  int v13; // r9d
  char v14; // [rsp+30h] [rbp-58h]

  v6 = a2;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  v14 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a2 & 2) != 0 )
    return 0LL;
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
    v11 = NtfsInitializeCorruptionReference(a1 + 328, 0LL, 0LL, 0LL, 1);
    if ( v11 >= 0 )
    {
      v14 = 1;
      v11 = NtfsInitializeCorruptionRecordHeader(a1 + 328, v6);
      if ( v11 < 0 )
        goto LABEL_20;
      v11 = NtfsBuildCorruptionDescSimple(a1 + 328, 3LL, v12, 8LL, a5);
      if ( v11 >= 0 && (v6 & 2) != 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(a1 + 328, a3, 1, v13);
        NtfsTestCorruptionLru(v8, a1 + 328);
      }
    }
    v9 = v14;
    goto LABEL_20;
  }
  v11 = -1073741823;
LABEL_20:
  if ( v11 < 0 )
  {
    if ( v9 )
      NtfsUninitializeCorruptionReference(a1 + 328);
    if ( (v6 & 2) != 0 )
    {
      if ( (v6 & 0x100) != 0 || (v6 & 0x800) != 0 && (*(_DWORD *)(v8 + 6928) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v6 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v11;
}
