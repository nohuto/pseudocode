/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C000BF40
 * Callers:
 *     NtfsAddToNewThread @ 0x1C0001AB4 (NtfsAddToNewThread.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFsdRead @ 0x1C000EEF0 (NtfsFsdRead.c)
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsFsdWrite @ 0x1C00189D0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0025DE8 (NtfsAddToWorkqueInternal.c)
 *     NtfsCompleteReadRequest @ 0x1C0029CF4 (NtfsCompleteReadRequest.c)
 *     NtfsSetInformationOplockComplete @ 0x1C002A130 (NtfsSetInformationOplockComplete.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002A890 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C002AD98 (NtfsPagingFileIo.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002DDD0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003FB54 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0041BE0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0041F24 (NtfsQueryDirectAccessExtents.c)
 *     NtfsVerifyVolumeRequest @ 0x1C004343C (NtfsVerifyVolumeRequest.c)
 *     NtfsRepairObjectId @ 0x1C00464C0 (NtfsRepairObjectId.c)
 *     NtfsGetRepairState @ 0x1C0047774 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C0047A20 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C00492B0 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C004A550 (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C0053300 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C00533C0 (NtfsCancelReadUsnJournal.c)
 *     NtfsCancelOverflowRequest @ 0x1C00540A0 (NtfsCancelOverflowRequest.c)
 *     NtfsQueryFileLayout @ 0x1C00A0008 (NtfsQueryFileLayout.c)
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 *     NtfsGetVolumeBitmap @ 0x1C00A25CC (NtfsGetVolumeBitmap.c)
 *     NtfsDefragFile @ 0x1C00A3204 (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsCommonDeviceControl @ 0x1C00A5390 (NtfsCommonDeviceControl.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C00A6690 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsQueryStorageClasses @ 0x1C00A6858 (NtfsQueryStorageClasses.c)
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 *     NtfsPrefetchFile @ 0x1C00B3A50 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00B4098 (NtfsSetPurgeFailureMode.c)
 *     NtfsOplockRequest @ 0x1C00B5084 (NtfsOplockRequest.c)
 *     NtfsQueryUsnJournal @ 0x1C00B5664 (NtfsQueryUsnJournal.c)
 *     NtfsGetReparsePoint @ 0x1C00B58F8 (NtfsGetReparsePoint.c)
 *     NtfsReadFileUsnData @ 0x1C00B5F2C (NtfsReadFileUsnData.c)
 *     NtOfsPostNewLength @ 0x1C00B65F4 (NtOfsPostNewLength.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B6AD0 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B81AC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsReadUsnJournal @ 0x1C00B8600 (NtfsReadUsnJournal.c)
 *     NtfsCommonDirectoryControl @ 0x1C00B9798 (NtfsCommonDirectoryControl.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsFsdCleanup @ 0x1C00D1280 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00D15F0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00D2920 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00D3270 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C00E2FD0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 *     NtfsGetRetrievalPointers @ 0x1C0106AE4 (NtfsGetRetrievalPointers.c)
 *     NtfsSetSparse @ 0x1C01133AC (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     NtfsZeroRange @ 0x1C0114DB8 (NtfsZeroRange.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0117950 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsSetReparsePoint @ 0x1C01182F8 (NtfsSetReparsePoint.c)
 *     NtfsDeleteObjectId @ 0x1C0118A44 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C0118B90 (NtfsGetObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0118FB8 (NtfsCreateOrGetObjectId.c)
 *     NtfsQueryViewIndex @ 0x1C0119AB8 (NtfsQueryViewIndex.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsFspCloseInternal @ 0x1C012A1EC (NtfsFspCloseInternal.c)
 *     NtfsSpecialDispatch @ 0x1C01324A0 (NtfsSpecialDispatch.c)
 *     NtfsCommonFileSystemControl @ 0x1C0133D84 (NtfsCommonFileSystemControl.c)
 *     NtfsFsdDeviceControl @ 0x1C0135E90 (NtfsFsdDeviceControl.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0140B10 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0141728 (NtfsCommonSetSecurityInfo.c)
 *     NtfsNotifyChangeDirectory @ 0x1C01486DC (NtfsNotifyChangeDirectory.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01489D0 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0148D68 (NtfsQueryAllocatedRanges.c)
 *     NtfsFsdPnp @ 0x1C014BBC0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 *     NtfsMarkHandle @ 0x1C014C5E0 (NtfsMarkHandle.c)
 *     NtfsQueryFileRegions @ 0x1C014D1E4 (NtfsQueryFileRegions.c)
 *     NtfsOffloadRead @ 0x1C014D70C (NtfsOffloadRead.c)
 *     TxfFsctl @ 0x1C0150C94 (TxfFsctl.c)
 *     NtfsGetVolumeData @ 0x1C01513D8 (NtfsGetVolumeData.c)
 *     NtfsGetCompression @ 0x1C0151910 (NtfsGetCompression.c)
 *     NtfsIsVolumeDirty @ 0x1C0151C48 (NtfsIsVolumeDirty.c)
 *     NtfsIsVolumeMounted @ 0x1C0152948 (NtfsIsVolumeMounted.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0155CB0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0156A30 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFileLevelTrim @ 0x1C0159024 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C015A150 (NtfsSendFileTypeNotification.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     NtfsQueryRetrievalPointers @ 0x1C015C200 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C015C614 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C015CA00 (NtfsCorruptionHandling.c)
 *     NtfsGetStatistics @ 0x1C0164078 (NtfsGetStatistics.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0166030 (TxfTransMgrPrepareCommit.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C016B5D4 (NtfsCommonSetVolumeInfo.c)
 *     NtfsLockVolume @ 0x1C016C160 (NtfsLockVolume.c)
 *     NtfsSetExtendedDasdIo @ 0x1C016DB48 (NtfsSetExtendedDasdIo.c)
 *     NtfsUnlockVolume @ 0x1C016DD58 (NtfsUnlockVolume.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsCompleteMdl @ 0x1C01B0B80 (NtfsCompleteMdl.c)
 *     NtfsCompleteCleanupRequest @ 0x1C01B17A4 (NtfsCompleteCleanupRequest.c)
 *     NtfsCompleteCreateRequest @ 0x1C01BBFEC (NtfsCompleteCreateRequest.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C01BF8D8 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01C5EFC (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01C61BC (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01C663C (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C01C6B90 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C01C72A0 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C78E4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01C7F28 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01C81C4 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01C88A4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01C8B48 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C01C9244 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01C9400 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01C9AA8 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01CA07C (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01CBB2C (NtfsQueryBadRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01CC9C0 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01CD0B0 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C01CD4A8 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01CD918 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01CDC78 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C01CF028 (NtfsRepairCopies.c)
 *     NtfsScrubData @ 0x1C01D072C (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01D2684 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01D278C (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01D50D4 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01D566C (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D59BC (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C01D5FFC (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01D6450 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01D8C78 (NtfsWriteUsnReason.c)
 *     NtfsCommonLockControl @ 0x1C01DA970 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C01DBE04 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01DC0A8 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C01DC7DC (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01DCC84 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DD3FC (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01DDB70 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01DE0DC (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01E09C0 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01E13C0 (NtfsVerifyOwnerIndex.c)
 *     NtfsGlobalSdUpdate @ 0x1C01E2D44 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01F2D70 (NtfsFsdShutdown.c)
 *     TxfRollbackToSavepoint @ 0x1C0212330 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 *     NtfsOplockComplete @ 0x1C021CDE0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C0005340 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     TxfProcessCancelList @ 0x1C0021E8C (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0022098 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_LDqqd @ 0x1C0046174 (WPP_SF_LDqqd.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01253A0 (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C01A7274 (NtfsOnDiskFull.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01F9B38 (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, _IRP *a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // rbp
  unsigned __int8 v6; // r13
  _IRP *v8; // rdi
  unsigned __int8 *v10; // r12
  __int64 v11; // rax
  void *v12; // rcx
  bool v13; // sf
  void *v14; // rcx
  _QWORD *v15; // r14
  _QWORD *v16; // rax
  void *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r8

  v5 = 0LL;
  v6 = a4;
  v8 = a2;
  v10 = 0LL;
  if ( a2 )
  {
    v10 = (unsigned __int8 *)*((_QWORD *)a2 + 23);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0 )
    {
      a2 = (_IRP *)*v10;
      if ( !(_BYTE)a2 || (_BYTE)a2 == 13 && *((_DWORD *)v10 + 6) == 590039 )
        v21 = 3LL;
      else
        v21 = 4LL;
      if ( *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= (unsigned int)v21
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_LDqqd(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, v21, (unsigned __int8)a2, v10[1], v8, a1, a3);
      }
    }
  }
  if ( a1 )
  {
    if ( v8 && a3 == -1073741697 )
      NtfsOnDiskFull(a1);
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCommitCurrentTransaction(a1);
    v11 = *(_QWORD *)(a1 + 104);
    if ( a1 != v11 && *(int *)(v11 + 16) >= 0 && a3 < 0 && *(_BYTE *)(a1 + 24) != 3 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1642679LL);
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = a3;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 0x8000000u;
    }
    v12 = *(void **)(a1 + 384);
    if ( v12 )
    {
      v13 = a3 < 0;
      if ( !a3 )
        goto LABEL_13;
      TxfRestoreIsoSnapshots(v12);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    v13 = a3 < 0;
LABEL_13:
    if ( !v13 && (unsigned __int8)(*(_BYTE *)(a1 + 24) - 3) <= 1u && (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
    {
      if ( v8 )
      {
        v19 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v19 + 8448) )
        {
          v20 = *(_QWORD *)(a1 + 168);
          if ( *(__int64 *)(v20 + 72) > 19 )
            NtfsTelemetryCollectReadWritePerfData(v19, v8, v20);
        }
      }
    }
    if ( *(_QWORD *)(a1 + 376) )
    {
      LOBYTE(a2) = a5 == 0;
      TxfProcessCancelList(a1, a2);
    }
    v14 = *(void **)(a1 + 384);
    if ( v14 && !a5 )
    {
      TxfRestoreIsoSnapshots(v14);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    v15 = (_QWORD *)(a1 + 400);
    v16 = *(_QWORD **)(a1 + 400);
    if ( v16 && v16 != v15 )
      TxfProcessTxfFcbCleanupListInternal(a1, a5 == 0, v6, 0LL);
    if ( a5 )
    {
      if ( !v6 )
      {
LABEL_26:
        NtfsCleanupIrpContext(a1, 1LL);
        goto LABEL_27;
      }
    }
    else if ( !v6 )
    {
LABEL_22:
      v17 = *(void **)(a1 + 384);
      if ( v17 )
      {
        TxfCleanupIsoSnapshots(v17);
        *(_QWORD *)(a1 + 384) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 360) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 360, a2);
      }
      goto LABEL_26;
    }
    if ( *v15 && (_QWORD *)*v15 != v15 )
    {
      LOBYTE(a4) = 1;
      TxfProcessTxfFcbCleanupListInternal(a1, 0LL, 1LL, a4);
    }
    goto LABEL_22;
  }
LABEL_27:
  if ( v8 )
  {
    v18 = *((_QWORD *)v10 + 6);
    if ( v18 )
      v5 = *(_QWORD *)(v18 + 24);
    *((_DWORD *)v8 + 12) = a3;
    if ( (unsigned __int8)(*v10 - 3) <= 1u
      && a3 == -1073741670
      && v5
      && (*(_DWORD *)(*(_QWORD *)(v5 + 168) + 4LL) & 4) != 0
      && IoIsOperationSynchronous(v8) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( *v10 == 3 && a3 == -1073741670 && (*((_DWORD *)v8 + 4) & 2) != 0 )
      ++NtfsFailedPagingReads;
    IofCompleteRequest(v8, 1);
  }
}
