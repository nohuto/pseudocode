/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C0007ED8
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C00023A8 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C00024C0 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C00025A0 (FsLibPrivateInitializeRangeLock.c)
 *     FsLibLockRangeShared @ 0x1C0002624 (FsLibLockRangeShared.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C0002748 (FsLibPrivateInsertRangeLockShared.c)
 *     NtfsAllocateNPagedPerProcessorLookaside @ 0x1C0007E8C (NtfsAllocateNPagedPerProcessorLookaside.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0007F14 (NtfsAsyncCachedReadRequest.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0016D34 (NtfsSendUnusedClustersHint.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C002A5A4 (NtfsAllocateSmallMarkUnusedContext.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C002D320 (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsBuildAlignedMdl @ 0x1C003E810 (NtfsBuildAlignedMdl.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004DA14 (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C00525BC (TxfAlreadyWroteClr.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsReferenceMftView @ 0x1C00C5980 (NtfsReferenceMftView.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     TxfCreateTxfFcb @ 0x1C00C9550 (TxfCreateTxfFcb.c)
 *     NtfsSetFileObject @ 0x1C00CD460 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00F2200 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCreateRootFcb @ 0x1C01258E4 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C0125B54 (NtfsCreateNonpagedFcb.c)
 *     TxfTransAllocate @ 0x1C0126580 (TxfTransAllocate.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreatePrerestartScb @ 0x1C01368B8 (NtfsCreatePrerestartScb.c)
 *     NtfsGetDelayedAllocation @ 0x1C0140060 (NtfsGetDelayedAllocation.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C014C568 (NtfsAllocateDeallocatedClusters.c)
 *     NtfsOffloadRead @ 0x1C014D70C (NtfsOffloadRead.c)
 *     NtfsCreateCcb @ 0x1C0153A94 (NtfsCreateCcb.c)
 *     NtfsFileLevelTrim @ 0x1C0159024 (NtfsFileLevelTrim.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015A498 (NtfsTagFileForStorageNotification.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfMakeTxfFcbLarge @ 0x1C01630B8 (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016328C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfCreateTxfFo @ 0x1C0167A78 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0167C3C (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C0167F3C (TxfLoadVscbFileSizes.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01AE654 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C01AFCA8 (NtfsSetTPMap.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01C3974 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01CBB2C (NtfsQueryBadRanges.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01F64A0 (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C01F6D40 (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C01F7EF0 (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01F9974 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C01F9D3C (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C0201C88 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C020AADC (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C020B7F0 (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C0212B48 (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C0217338 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C021D604 (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C021E6D0 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C0222528 (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C0225900 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C0225F50 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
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
