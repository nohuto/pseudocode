/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C000D340
 * Callers:
 *     NtfsFsdWrite @ 0x1C00068D0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsNonCachedIo @ 0x1C0010F50 (NtfsNonCachedIo.c)
 *     NtfsFsdRead @ 0x1C00127D0 (NtfsFsdRead.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsAddToWorkqueInternal @ 0x1C001E86C (NtfsAddToWorkqueInternal.c)
 *     NtfsCompleteReadRequest @ 0x1C0020CEC (NtfsCompleteReadRequest.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0023E20 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C0024428 (NtfsPagingFileIo.c)
 *     NtfsSetInformationOplockComplete @ 0x1C0028340 (NtfsSetInformationOplockComplete.c)
 *     NtfsAddToNewThread @ 0x1C002875C (NtfsAddToNewThread.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0039F28 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C003BBF0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C003BDC0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003C0F4 (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003D014 (NtfsVerifyVolumeRequest.c)
 *     NtfsRepairObjectId @ 0x1C003F660 (NtfsRepairObjectId.c)
 *     NtfsGetRepairState @ 0x1C0041410 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00416A8 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0042EFC (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C0043FD8 (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C004C280 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C004C340 (NtfsCancelReadUsnJournal.c)
 *     NtfsCancelOverflowRequest @ 0x1C004CDC0 (NtfsCancelOverflowRequest.c)
 *     NtfsZeroRange @ 0x1C008F000 (NtfsZeroRange.c)
 *     NtfsQueryFileLayout @ 0x1C00936FC (NtfsQueryFileLayout.c)
 *     NtfsCommonSetEa @ 0x1C0097D04 (NtfsCommonSetEa.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsPrefetchFile @ 0x1C00A5840 (NtfsPrefetchFile.c)
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 *     NtfsGetVolumeBitmap @ 0x1C00B24B8 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00B8EFC (NtfsGetRetrievalPointers.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00C0148 (NtfsSetPurgeFailureMode.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     NtfsTryOpenFcb @ 0x1C00C1F70 (NtfsTryOpenFcb.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsFsdCreate @ 0x1C00CA1E0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 *     NtfsFsdCleanup @ 0x1C00CC2D0 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CC660 (NtfsFsdClose.c)
 *     NtfsCommonDirectoryControl @ 0x1C00CD6C0 (NtfsCommonDirectoryControl.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtOfsPostNewLength @ 0x1C00D7398 (NtOfsPostNewLength.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D7560 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsFsdFileSystemControl @ 0x1C00D79C0 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 *     NtfsReadUsnJournal @ 0x1C00D8410 (NtfsReadUsnJournal.c)
 *     NtfsReadFileUsnData @ 0x1C00D947C (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C00D9B48 (NtfsGetReparsePoint.c)
 *     NtfsCommonQueryEa @ 0x1C00DA174 (NtfsCommonQueryEa.c)
 *     NtfsQueryUsnJournal @ 0x1C00DA770 (NtfsQueryUsnJournal.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00EB690 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsDeleteObjectId @ 0x1C00EBF84 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C00EC0CC (NtfsGetObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00EC4F0 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetSparse @ 0x1C00F7A70 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 *     NtfsQueryAllocatedRanges @ 0x1C00FB4F4 (NtfsQueryAllocatedRanges.c)
 *     NtfsFsdDeviceControl @ 0x1C00FC3B0 (NtfsFsdDeviceControl.c)
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsFspCloseInternal @ 0x1C01002FC (NtfsFspCloseInternal.c)
 *     NtfsOplockRequest @ 0x1C0100A28 (NtfsOplockRequest.c)
 *     NtfsCommonFileSystemControl @ 0x1C0101074 (NtfsCommonFileSystemControl.c)
 *     NtfsNotifyChangeDirectory @ 0x1C010279C (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0102E08 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0102E88 (NtfsCommonSetSecurityInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C010468C (NtfsWriteUsnCloseRecord.c)
 *     NtfsDefragFile @ 0x1C0104C9C (NtfsDefragFile.c)
 *     NtfsQueryFileRegions @ 0x1C01050BC (NtfsQueryFileRegions.c)
 *     NtfsIsVolumeDirty @ 0x1C0105494 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C0105878 (NtfsGetVolumeData.c)
 *     NtfsQueryStorageClasses @ 0x1C0106384 (NtfsQueryStorageClasses.c)
 *     NtfsDeleteUsnJournal @ 0x1C01064AC (NtfsDeleteUsnJournal.c)
 *     NtfsGetCompression @ 0x1C0106DF8 (NtfsGetCompression.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C01160A0 (NtfsQueryViewIndex.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C470 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C011EBF0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     NtfsMarkHandle @ 0x1C011F5B4 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x1C0120368 (NtfsCorruptionHandling.c)
 *     NtfsFileLevelTrim @ 0x1C0120A7C (NtfsFileLevelTrim.c)
 *     NtfsSpecialDispatch @ 0x1C01223D0 (NtfsSpecialDispatch.c)
 *     NtfsSendFileTypeNotification @ 0x1C01246B8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0124CA4 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01261D4 (NtfsSetBootloaderAccessed.c)
 *     NtfsCommonDeviceControl @ 0x1C0131A70 (NtfsCommonDeviceControl.c)
 *     TxfTransMgrPrepareCommit @ 0x1C013370C (TxfTransMgrPrepareCommit.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     TxfFsctl @ 0x1C0141A24 (TxfFsctl.c)
 *     NtfsGetStatistics @ 0x1C0143D20 (NtfsGetStatistics.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C0144EA4 (NtfsQueryPersistentVolumeState.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0146D58 (NtfsSetExtendedDasdIo.c)
 *     NtfsIsVolumeMounted @ 0x1C0146E58 (NtfsIsVolumeMounted.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01481B8 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01484D8 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCompleteMdl @ 0x1C0188468 (NtfsCompleteMdl.c)
 *     NtfsCompleteCleanupRequest @ 0x1C0188DD8 (NtfsCompleteCleanupRequest.c)
 *     NtfsCompleteCreateRequest @ 0x1C0192E5C (NtfsCompleteCreateRequest.c)
 *     NtfsReadFromPlex @ 0x1C0193D14 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0199DF0 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C019A0A4 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C019A504 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C019AA4C (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C019B07C (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C019B6D0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C019BC40 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C019BEB0 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C019C55C (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C019C7D8 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C019CEA8 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C019D064 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLockVolume @ 0x1C019D678 (NtfsLockVolume.c)
 *     NtfsLookupStreamFromCluster @ 0x1C019E42C (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C019E9F8 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01A03A8 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryRegionInfo @ 0x1C01A0A88 (NtfsQueryRegionInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01A0EF4 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C01A1ECC (NtfsRepairCopies.c)
 *     NtfsScrubData @ 0x1C01A35EC (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01A559C (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01A71CC (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01A76D8 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A7A20 (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C01A7FD4 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01A8780 (NtfsToggleTraceVolume.c)
 *     NtfsUnlockVolume @ 0x1C01A88C8 (NtfsUnlockVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01AA9A4 (NtfsWriteUsnReason.c)
 *     NtfsCommonLockControl @ 0x1C01AC804 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C01ADB18 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01ADDB0 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C01AE310 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01AE7A4 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AEED0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01AF624 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AFB8C (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01B23DC (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01B2DB8 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01B40A8 (NtfsSetReparsePoint.c)
 *     NtfsGlobalSdUpdate @ 0x1C01B56E0 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01C55F0 (NtfsFsdShutdown.c)
 *     TxfRollbackToSavepoint @ 0x1C01E2954 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E9FD0 (NtfsDeleteUsnSpecial.c)
 *     NtfsOplockComplete @ 0x1C01EC6E0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryCollectPerfData @ 0x1C0014DC0 (NtfsTelemetryCollectPerfData.c)
 *     TxfProcessCancelList @ 0x1C001C9BC (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0023F5C (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C00FFBC0 (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C017DCF4 (NtfsOnDiskFull.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01CB41C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // r15
  unsigned __int8 v6; // r12
  __int64 v8; // rdi
  __int64 v10; // rax
  void *v11; // rcx
  bool v12; // sf
  void *v13; // rcx
  _QWORD *v14; // rsi
  void *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8

  v5 = 0LL;
  v6 = a4;
  v8 = a2;
  if ( a1 )
  {
    if ( a2 && a3 == -1073741697 )
      NtfsOnDiskFull();
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCommitCurrentTransaction(a1);
    v10 = *(_QWORD *)(a1 + 104);
    if ( a1 != v10 && *(int *)(v10 + 16) >= 0 && a3 < 0 && *(_BYTE *)(a1 + 24) != 3 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1642661LL);
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = a3;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 0x8000000u;
    }
    v11 = *(void **)(a1 + 384);
    if ( v11 )
    {
      v12 = a3 < 0;
      if ( !a3 )
        goto LABEL_10;
      TxfRestoreIsoSnapshots(v11);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    v12 = a3 < 0;
LABEL_10:
    if ( !v12 && (unsigned __int8)(*(_BYTE *)(a1 + 24) - 3) <= 1u && (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
    {
      if ( v8 )
      {
        v18 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v18 + 8424) )
        {
          v19 = *(_QWORD *)(a1 + 168);
          if ( *(__int64 *)(v19 + 72) > 9 )
            NtfsTelemetryCollectPerfData(v18, v8, v19);
        }
      }
    }
    if ( *(_QWORD *)(a1 + 376) )
    {
      LOBYTE(a2) = a5 == 0;
      TxfProcessCancelList(a1, a2);
    }
    v13 = *(void **)(a1 + 384);
    if ( v13 && !a5 )
    {
      TxfRestoreIsoSnapshots(v13);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    v14 = (_QWORD *)(a1 + 400);
    if ( *(_QWORD *)(a1 + 400) && (_QWORD *)*v14 != v14 )
      TxfProcessTxfFcbCleanupListInternal(a1, a5 == 0, v6, 0LL);
    if ( a5 )
    {
      if ( !v6 )
      {
LABEL_23:
        NtfsCleanupIrpContext(a1, 1LL);
        goto LABEL_24;
      }
    }
    else if ( !v6 )
    {
LABEL_19:
      v15 = *(void **)(a1 + 384);
      if ( v15 )
      {
        TxfCleanupIsoSnapshots(v15);
        *(_QWORD *)(a1 + 384) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 360) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 360, a2);
      }
      goto LABEL_23;
    }
    if ( *v14 && (_QWORD *)*v14 != v14 )
    {
      LOBYTE(a4) = 1;
      TxfProcessTxfFcbCleanupListInternal(a1, 0LL, 1LL, a4);
    }
    goto LABEL_19;
  }
LABEL_24:
  if ( v8 )
  {
    v16 = *(_QWORD *)(v8 + 184);
    v17 = *(_QWORD *)(v16 + 48);
    if ( v17 )
      v5 = *(_QWORD *)(v17 + 24);
    *(_DWORD *)(v8 + 48) = a3;
    if ( (unsigned __int8)(*(_BYTE *)v16 - 3) <= 1u
      && a3 == -1073741670
      && v5
      && (*(_DWORD *)(*(_QWORD *)(v5 + 168) + 4LL) & 4) != 0
      && IoIsOperationSynchronous((PIRP)v8) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( *(_BYTE *)v16 == 3 && a3 == -1073741670 && (*(_DWORD *)(v8 + 16) & 2) != 0 )
      ++NtfsFailedPagingReads;
    IofCompleteRequest((PIRP)v8, 1);
  }
}
