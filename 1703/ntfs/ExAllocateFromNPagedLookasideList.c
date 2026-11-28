/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C0003E10
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C00046F0 (NtfsSendUnusedClustersHint.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0004C54 (NtfsAsyncCachedReadRequest.c)
 *     NtfsAllocateNPagedPerProcessorLookaside @ 0x1C000502C (NtfsAllocateNPagedPerProcessorLookaside.c)
 *     FsLibLockRangeExclusive @ 0x1C001D158 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C001D270 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C001D370 (FsLibPrivateInitializeRangeLock.c)
 *     FsLibLockRangeShared @ 0x1C001D3F4 (FsLibLockRangeShared.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C001D578 (FsLibPrivateInsertRangeLockShared.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0026850 (NtfsAllocateSmallMarkUnusedContext.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C002981C (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsBuildAlignedMdl @ 0x1C003A8A0 (NtfsBuildAlignedMdl.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004A6C4 (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C004F0FC (TxfAlreadyWroteClr.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00A35F8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsGetDelayedAllocation @ 0x1C00AC438 (NtfsGetDelayedAllocation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsReferenceMftView @ 0x1C00C3258 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C00C3D60 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00D6898 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsSetFileObject @ 0x1C00F7570 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C0116D40 (NtfsAllocateDeallocatedClusters.c)
 *     NtfsCreatePrerestartScb @ 0x1C0123C88 (NtfsCreatePrerestartScb.c)
 *     NtfsFileLevelTrim @ 0x1C01399E8 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 *     NtfsCreateRootFcb @ 0x1C013C5D0 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C013C840 (NtfsCreateNonpagedFcb.c)
 *     NtfsTagFileForStorageNotification @ 0x1C013CF78 (NtfsTagFileForStorageNotification.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateCcb @ 0x1C013FBCC (NtfsCreateCcb.c)
 *     TxfTransAllocate @ 0x1C01456C8 (TxfTransAllocate.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfMakeTxfFcbLarge @ 0x1C0152C04 (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0152DF4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfCreateTxfFo @ 0x1C0158B40 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0159DF4 (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C015A090 (TxfLoadVscbFileSizes.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C019AF6C (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C019CBA8 (NtfsSetTPMap.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01B0660 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01E4A60 (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C01E5418 (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C01E6E5C (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01E88C8 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C01E8C90 (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C01F2EA8 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01FBDD8 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C01FCAF0 (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C0203E3C (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C02085E8 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C020EF8C (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C020FE00 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C0213318 (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C0215EF4 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C0216118 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     <none>
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = ExpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Lookaside->L.AllocateEx)(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
  return result;
}
