/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C00051AC
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C00059CC (NtfsSendUnusedClustersHint.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C00172C0 (NtfsAsyncCachedReadRequest.c)
 *     NtfsAllocateNPagedPerProcessorLookaside @ 0x1C0017804 (NtfsAllocateNPagedPerProcessorLookaside.c)
 *     FsLibLockRange @ 0x1C001F3B4 (FsLibLockRange.c)
 *     FsLibPrivateInsertRangeLock @ 0x1C001F5F0 (FsLibPrivateInsertRangeLock.c)
 *     FsLibPrivateInsertSharedRangeLock @ 0x1C001F688 (FsLibPrivateInsertSharedRangeLock.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C001FAE0 (FsLibPrivateInitializeRangeLock.c)
 *     FsLibSplitRangeLocks @ 0x1C001FB60 (FsLibSplitRangeLocks.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0026DEC (NtfsAllocateSmallMarkUnusedContext.c)
 *     NtfsBuildAlignedMdl @ 0x1C0036EF4 (NtfsBuildAlignedMdl.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C0045F2C (TxfCreateTxfFoForDefaultReader.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0048F40 (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C004D954 (TxfAlreadyWroteClr.c)
 *     NtfsGetDelayedAllocation @ 0x1C009626C (NtfsGetDelayedAllocation.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     TxfCreateTxfFcb @ 0x1C00BB9C0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsSetFileObject @ 0x1C00C0290 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     NtfsReferenceMftView @ 0x1C00C3DBC (NtfsReferenceMftView.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E8970 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C0114F2C (NtfsAllocateDeallocatedClusters.c)
 *     NtfsCreatePrerestartScb @ 0x1C01274D4 (NtfsCreatePrerestartScb.c)
 *     TxfTransAllocate @ 0x1C012D65C (TxfTransAllocate.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0144604 (NtfsTagFileForStorageNotification.c)
 *     NtfsCreateRootFcb @ 0x1C0145DB0 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C0146018 (NtfsCreateNonpagedFcb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateCcb @ 0x1C01487FC (NtfsCreateCcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C017B250 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C017D2F0 (NtfsSetTPMap.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0191A1C (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01C9090 (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C01C9CB4 (TxfCreateBackupFile.c)
 *     TxfCreateTxfFo @ 0x1C01CA570 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C01CA95C (TxfCreateTxfVscb.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C01CD334 (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01CD3CC (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfLoadVscbFileSizes @ 0x1C01CD774 (TxfLoadVscbFileSizes.c)
 *     TxfMakeTxfFcbLarge @ 0x1C01CDE00 (TxfMakeTxfFcbLarge.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01D1288 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C01D221C (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C01E1C50 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01EB520 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C01EC244 (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C01F3B28 (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 *     TxfUndoCreateBackupFile @ 0x1C01FA9E8 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C0204038 (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C0204CF0 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C0207A94 (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C020A4A0 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C020A6B8 (FsLibGroupSubExtentsByDanglingMdl.c)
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
