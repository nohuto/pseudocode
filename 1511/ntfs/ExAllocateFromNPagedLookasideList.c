/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C0001F84
 * Callers:
 *     NtfsAllocateNPagedPerProcessorLookaside @ 0x1C00045F0 (NtfsAllocateNPagedPerProcessorLookaside.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0004634 (NtfsAsyncCachedReadRequest.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0004870 (NtfsSendUnusedClustersHint.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C001A7D0 (NtfsAllocateSmallMarkUnusedContext.c)
 *     FsLibLockRange @ 0x1C001DD58 (FsLibLockRange.c)
 *     FsLibPrivateInsertRangeLock @ 0x1C001DF84 (FsLibPrivateInsertRangeLock.c)
 *     FsLibPrivateInsertSharedRangeLock @ 0x1C001E01C (FsLibPrivateInsertSharedRangeLock.c)
 *     FsLibSplitRangeLocks @ 0x1C001E2BC (FsLibSplitRangeLocks.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C001E508 (FsLibPrivateInitializeRangeLock.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C0028090 (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsBuildAlignedMdl @ 0x1C0038D20 (NtfsBuildAlignedMdl.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0046E24 (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C004B5B8 (TxfAlreadyWroteClr.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009BACC (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00A9958 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00AE5D4 (NtfsGetDeallocatedClusters.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     TxfCreateTxfFcb @ 0x1C00DDE60 (TxfCreateTxfFcb.c)
 *     NtfsReferenceMftView @ 0x1C00DE158 (NtfsReferenceMftView.c)
 *     NtfsSetFileObject @ 0x1C00E1FA0 (NtfsSetFileObject.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsGetDelayedAllocation @ 0x1C0102C80 (NtfsGetDelayedAllocation.c)
 *     NtfsCreateRootFcb @ 0x1C0107B70 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C0107DDC (NtfsCreateNonpagedFcb.c)
 *     NtfsCreatePrerestartScb @ 0x1C010E058 (NtfsCreatePrerestartScb.c)
 *     NtfsFileLevelTrim @ 0x1C0120A7C (NtfsFileLevelTrim.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateCcb @ 0x1C012525C (NtfsCreateCcb.c)
 *     TxfTransAllocate @ 0x1C01290A4 (TxfTransAllocate.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfMakeTxfFcbLarge @ 0x1C013A24C (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C013A43C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfCreateTxfFo @ 0x1C0141840 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0144374 (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C0144604 (TxfLoadVscbFileSizes.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01859B0 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C0187688 (NtfsSetTPMap.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0197D38 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01A842C (NtfsTagFileForStorageNotification.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01C8360 (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C01C8BD8 (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C01C9BB8 (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01CB264 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C01CB620 (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C01D2D6C (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01DB9F0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01DBD30 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C01DCA58 (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C01E315C (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C01E7178 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C01ECEE0 (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C01EDA70 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C01F05FC (EfsRefreshCache.c)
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
