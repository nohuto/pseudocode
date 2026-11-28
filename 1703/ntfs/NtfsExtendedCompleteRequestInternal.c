/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C0009D00
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFsdRead @ 0x1C000B750 (NtfsFsdRead.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsFsdWrite @ 0x1C0014370 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsAddToWorkqueInternal @ 0x1C00208C4 (NtfsAddToWorkqueInternal.c)
 *     NtfsCompleteReadRequest @ 0x1C0022C7C (NtfsCompleteReadRequest.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0025720 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C00263D0 (NtfsPagingFileIo.c)
 *     NtfsSetInformationOplockComplete @ 0x1C0029B30 (NtfsSetInformationOplockComplete.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003BAF0 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C003CE50 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C003D030 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003D37C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003EA0C (NtfsVerifyVolumeRequest.c)
 *     NtfsRepairObjectId @ 0x1C0041DD0 (NtfsRepairObjectId.c)
 *     NtfsGetRepairState @ 0x1C0043DA4 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C0044040 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C00458D8 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C0046B54 (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C004FE40 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C004FF00 (NtfsCancelReadUsnJournal.c)
 *     NtfsAddToNewThread @ 0x1C00509B0 (NtfsAddToNewThread.c)
 *     NtfsCancelOverflowRequest @ 0x1C0050B30 (NtfsCancelOverflowRequest.c)
 *     NtfsDefragFile @ 0x1C009B008 (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C009D574 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileLayout @ 0x1C009DEF4 (NtfsQueryFileLayout.c)
 *     NtfsQueryStorageClasses @ 0x1C00A03A4 (NtfsQueryStorageClasses.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsFsdDeviceControl @ 0x1C00A8A50 (NtfsFsdDeviceControl.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00AA8B0 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00AADDC (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x1C00AE5F0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00B1688 (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryUsnJournal @ 0x1C00B1934 (NtfsQueryUsnJournal.c)
 *     NtfsOplockRequest @ 0x1C00B1B04 (NtfsOplockRequest.c)
 *     NtfsGetReparsePoint @ 0x1C00B20B4 (NtfsGetReparsePoint.c)
 *     NtfsReadFileUsnData @ 0x1C00B26E4 (NtfsReadFileUsnData.c)
 *     NtOfsPostNewLength @ 0x1C00B2DC4 (NtOfsPostNewLength.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B3DAC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsReadUsnJournal @ 0x1C00B4C60 (NtfsReadUsnJournal.c)
 *     NtfsCommonDirectoryControl @ 0x1C00B5E18 (NtfsCommonDirectoryControl.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsFsdCreate @ 0x1C00CB6C0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 *     NtfsFsdCleanup @ 0x1C00CD830 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CDBA0 (NtfsFsdClose.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D192C (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQueryEa @ 0x1C00D881C (NtfsCommonQueryEa.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00E9F70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsCommonSetEa @ 0x1C01036C4 (NtfsCommonSetEa.c)
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 *     NtfsCommonFileSystemControl @ 0x1C010FCC0 (NtfsCommonFileSystemControl.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0113678 (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0114290 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0114F5C (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0115768 (NtfsQueryAllocatedRanges.c)
 *     NtfsDeleteObjectId @ 0x1C0116788 (NtfsDeleteObjectId.c)
 *     NtfsSetSparse @ 0x1C01176F4 (NtfsSetSparse.c)
 *     NtfsGetObjectId @ 0x1C011870C (NtfsGetObjectId.c)
 *     NtfsIsVolumeDirty @ 0x1C011A62C (NtfsIsVolumeDirty.c)
 *     NtfsIsVolumeMounted @ 0x1C011B70C (NtfsIsVolumeMounted.c)
 *     NtfsGetVolumeData @ 0x1C011BBB4 (NtfsGetVolumeData.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011C180 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsDeleteUsnJournal @ 0x1C011CA7C (NtfsDeleteUsnJournal.c)
 *     NtfsGetCompression @ 0x1C011D3F0 (NtfsGetCompression.c)
 *     NtfsSpecialDispatch @ 0x1C011E210 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C012FE50 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C0138680 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 *     NtfsMarkHandle @ 0x1C0139028 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C01399E8 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 *     NtfsSendFileTypeNotification @ 0x1C013CC30 (NtfsSendFileTypeNotification.c)
 *     NtfsCorruptionHandling @ 0x1C013F1AC (NtfsCorruptionHandling.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0141690 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsQueryRetrievalPointers @ 0x1C014178C (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01426A0 (NtfsSetBootloaderAccessed.c)
 *     TxfTransMgrPrepareCommit @ 0x1C014BF58 (TxfTransMgrPrepareCommit.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01560C0 (NtfsQueryPersistentVolumeState.c)
 *     NtfsGetStatistics @ 0x1C0156330 (NtfsGetStatistics.c)
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0159CEC (NtfsSetExtendedDasdIo.c)
 *     NtfsQueryFileRegions @ 0x1C015A280 (NtfsQueryFileRegions.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C015BEA8 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCompleteMdl @ 0x1C019DA68 (NtfsCompleteMdl.c)
 *     NtfsCompleteCleanupRequest @ 0x1C019E3B8 (NtfsCompleteCleanupRequest.c)
 *     NtfsCompleteCreateRequest @ 0x1C01A94D4 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonDeviceControl @ 0x1C01AA3AC (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C01ABD64 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01B2B7C (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01B2E30 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01B32B0 (NtfsCreateUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 *     NtfsEncryptionFsctl @ 0x1C01B40BC (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C01B4764 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01B4DC0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01B5404 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01B5678 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01B5D44 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01B5FC4 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C01B6698 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01B6854 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLockVolume @ 0x1C01B6A98 (NtfsLockVolume.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01B7848 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01B7E1C (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01B98E4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryRegionInfo @ 0x1C01B9FD0 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01BA440 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01BA798 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C01BB730 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01BCE40 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C01BD120 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01BF640 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01C13E0 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01C1970 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01C1CC0 (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C01C22F4 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01C2748 (NtfsToggleTraceVolume.c)
 *     NtfsUnlockVolume @ 0x1C01C289C (NtfsUnlockVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01C4F94 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C01C54C4 (NtfsZeroRange.c)
 *     NtfsCommonLockControl @ 0x1C01C6FCC (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C01C8490 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01C8734 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C01C8D5C (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01C91F4 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01C9958 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01CA0BC (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01CA628 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01CCEE8 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01CD8E0 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01CEDE8 (NtfsSetReparsePoint.c)
 *     NtfsGlobalSdUpdate @ 0x1C01D0F54 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01E0EE0 (NtfsFsdShutdown.c)
 *     TxfRollbackToSavepoint @ 0x1C0203624 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 *     NtfsOplockComplete @ 0x1C020E050 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C00059B0 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     TxfProcessCancelList @ 0x1C001F92C (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0025C88 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_LDqqd @ 0x1C0041A84 (WPP_SF_LDqqd.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C010DAFC (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C0192884 (NtfsOnDiskFull.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01E8A8C (TxfRestoreIsoSnapshots.c)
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1642683LL);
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
        if ( *(_QWORD *)(v19 + 8512) )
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
