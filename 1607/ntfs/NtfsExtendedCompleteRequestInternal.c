/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C000D780
 * Callers:
 *     NtfsCompleteReadRequest @ 0x1C0001EA4 (NtfsCompleteReadRequest.c)
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsFsdRead @ 0x1C0009910 (NtfsFsdRead.c)
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFsdWrite @ 0x1C00114C0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsAddToWorkqueInternal @ 0x1C002066C (NtfsAddToWorkqueInternal.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0025BF0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C00267E4 (NtfsPagingFileIo.c)
 *     NtfsSetInformationOplockComplete @ 0x1C00271C0 (NtfsSetInformationOplockComplete.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0037ECC (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0039B70 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0039D40 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003B9D0 (NtfsVerifyVolumeRequest.c)
 *     NtfsRepairObjectId @ 0x1C003EDC0 (NtfsRepairObjectId.c)
 *     NtfsGetRepairState @ 0x1C0041360 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00415F8 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0042EEC (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C00441C4 (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C004F380 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C004F440 (NtfsCancelReadUsnJournal.c)
 *     NtfsAddToNewThread @ 0x1C0050434 (NtfsAddToNewThread.c)
 *     NtfsCancelOverflowRequest @ 0x1C00505A0 (NtfsCancelOverflowRequest.c)
 *     NtfsDefragFile @ 0x1C0094000 (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsZeroRange @ 0x1C00962DC (NtfsZeroRange.c)
 *     NtfsIsVolumeMounted @ 0x1C009C54C (NtfsIsVolumeMounted.c)
 *     NtfsSetSparse @ 0x1C009CCE0 (NtfsSetSparse.c)
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 *     NtfsOplockRequest @ 0x1C00AD5FC (NtfsOplockRequest.c)
 *     NtfsCommonQueryEa @ 0x1C00ADBBC (NtfsCommonQueryEa.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE1BC (NtfsGetRetrievalPointers.c)
 *     NtOfsPostNewLength @ 0x1C00B14E8 (NtOfsPostNewLength.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B1870 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsReadUsnJournal @ 0x1C00B2720 (NtfsReadUsnJournal.c)
 *     NtfsCommonDirectoryControl @ 0x1C00B3B70 (NtfsCommonDirectoryControl.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 *     NtfsFsdFileSystemControl @ 0x1C00C67A0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdCleanup @ 0x1C00C7230 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00C75A0 (NtfsFsdClose.c)
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00C9A20 (NtfsFsdCreate.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsGetVolumeBitmap @ 0x1C00E7194 (NtfsGetVolumeBitmap.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00E8068 (NtfsSetPurgeFailureMode.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F7090 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsSetCompression @ 0x1C00F8400 (NtfsSetCompression.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00F8EBC (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     NtfsFsdDeviceControl @ 0x1C00FD2E0 (NtfsFsdDeviceControl.c)
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 *     NtfsQueryStorageClasses @ 0x1C00FED50 (NtfsQueryStorageClasses.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FEE78 (NtfsWriteUsnCloseRecord.c)
 *     NtfsPrefetchFile @ 0x1C00FFAC0 (NtfsPrefetchFile.c)
 *     NtfsCommonSetEa @ 0x1C01002C8 (NtfsCommonSetEa.c)
 *     NtfsReadFileUsnData @ 0x1C010270C (NtfsReadFileUsnData.c)
 *     NtfsQueryFileLayout @ 0x1C0108420 (NtfsQueryFileLayout.c)
 *     NtfsGetReparsePoint @ 0x1C0108E40 (NtfsGetReparsePoint.c)
 *     NtfsQueryUsnJournal @ 0x1C0109FDC (NtfsQueryUsnJournal.c)
 *     NtfsFspCloseInternal @ 0x1C010A3CC (NtfsFspCloseInternal.c)
 *     NtfsCommonFileSystemControl @ 0x1C010A84C (NtfsCommonFileSystemControl.c)
 *     NtfsDeleteObjectId @ 0x1C010B5B0 (NtfsDeleteObjectId.c)
 *     NtfsNotifyChangeDirectory @ 0x1C010DF24 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryAllocatedRanges @ 0x1C010E264 (NtfsQueryAllocatedRanges.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0112044 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0112B8C (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsQueryFileRegions @ 0x1C0113B90 (NtfsQueryFileRegions.c)
 *     NtfsGetObjectId @ 0x1C0115124 (NtfsGetObjectId.c)
 *     NtfsIsVolumeDirty @ 0x1C0116778 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C01192F8 (NtfsGetVolumeData.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0119E50 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSpecialDispatch @ 0x1C011EA60 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0127CA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryViewIndex @ 0x1C012A34C (NtfsQueryViewIndex.c)
 *     NtfsFsdPnp @ 0x1C0141EB0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsMarkHandle @ 0x1C0142848 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C01442B0 (NtfsSendFileTypeNotification.c)
 *     NtfsCorruptionHandling @ 0x1C0144C04 (NtfsCorruptionHandling.c)
 *     NtfsQueryRetrievalPointers @ 0x1C014657C (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0147C34 (NtfsSetBootloaderAccessed.c)
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 *     NtfsGetCompression @ 0x1C014980C (NtfsGetCompression.c)
 *     NtfsGetStatistics @ 0x1C014AC54 (NtfsGetStatistics.c)
 *     NtfsCompleteMdl @ 0x1C017E190 (NtfsCompleteMdl.c)
 *     NtfsCompleteCleanupRequest @ 0x1C017E9DC (NtfsCompleteCleanupRequest.c)
 *     NtfsCompleteCreateRequest @ 0x1C018A6B0 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonDeviceControl @ 0x1C018B5F8 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C018CD7C (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0193F38 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01941EC (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0194650 (NtfsCreateUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsEncryptionFsctl @ 0x1C0195414 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C0195A8C (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01960E0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0196718 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0196988 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0197034 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01972B0 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C0197980 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0197B3C (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLockVolume @ 0x1C0197D7C (NtfsLockVolume.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0198B34 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0199190 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C019ABF0 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C019B2C8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C019B6B4 (NtfsQueryRegionInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C019BB20 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C019CAD4 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C019E1E4 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C019E4B4 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01A0B04 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsSetExtendedDasdIo @ 0x1C01A283C (NtfsSetExtendedDasdIo.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01A2924 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01A2F04 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A324C (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C01A385C (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01A3CB4 (NtfsToggleTraceVolume.c)
 *     NtfsUnlockVolume @ 0x1C01A3E00 (NtfsUnlockVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01A6790 (NtfsWriteUsnReason.c)
 *     NtfsCommonLockControl @ 0x1C01A85CC (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C01A9E38 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01AA0D0 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C01AA750 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01AABE4 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AB310 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01ABAB4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AC04C (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01AEB60 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01AF5F8 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01B0C58 (NtfsSetReparsePoint.c)
 *     NtfsGlobalSdUpdate @ 0x1C01B3690 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01C4030 (NtfsFsdShutdown.c)
 *     TxfFsctl @ 0x1C01D63F0 (TxfFsctl.c)
 *     TxfRollbackToSavepoint @ 0x1C01F3328 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C02028DC (NtfsCommonSetVolumeInfo.c)
 *     NtfsOplockComplete @ 0x1C0202ED0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C00170C0 (NtfsTelemetryCollectReadWritePerfData.c)
 *     TxfProcessCancelList @ 0x1C001F164 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00262A8 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_LDqqd @ 0x1C003EA3C (WPP_SF_LDqqd.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01020B0 (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0147B78 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsOnDiskFull @ 0x1C0173578 (NtfsOnDiskFull.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01D1B1C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, _IRP *a2, int a3, unsigned __int8 a4, int a5)
{
  __int64 v5; // r15
  _IRP *v8; // rdi
  unsigned __int8 *v10; // r13
  __int64 v11; // rax
  void *v12; // rcx
  bool v13; // sf
  bool v14; // bp
  void *v15; // rcx
  _QWORD *v16; // rsi
  _QWORD *v17; // r14
  void *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // r8
  _QWORD *v23; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0LL;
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
        v22 = 3LL;
      else
        v22 = 4LL;
      if ( *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= (int)v22 && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        WPP_SF_LDqqd(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, v22, (unsigned __int8)a2, v10[1], v8, a1, a3);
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
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1642702LL);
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
        v20 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v20 + 8448) )
        {
          if ( *(__int64 *)(*(_QWORD *)(a1 + 168) + 72LL) > 18 )
            NtfsTelemetryCollectReadWritePerfData(v20, v8);
        }
      }
    }
    v14 = a5 != 0;
    if ( *(_QWORD *)(a1 + 376) )
    {
      LOBYTE(a2) = a5 == 0;
      TxfProcessCancelList(a1, a2);
    }
    v15 = *(void **)(a1 + 384);
    if ( v15 && !v14 )
    {
      TxfRestoreIsoSnapshots(v15);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    v16 = (_QWORD *)(a1 + 400);
    if ( *(_QWORD *)(a1 + 400) && (_QWORD *)*v16 != v16 )
      TxfProcessTxfFcbCleanupListInternal(a1, !v14, a4, 0LL);
    if ( v14 )
    {
      if ( !a4 )
      {
LABEL_26:
        NtfsCleanupIrpContext(a1, 1LL);
        goto LABEL_27;
      }
    }
    else if ( !a4 )
    {
LABEL_22:
      v18 = *(void **)(a1 + 384);
      if ( v18 )
      {
        TxfCleanupIsoSnapshots(v18);
        *(_QWORD *)(a1 + 384) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 360) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 360, a2);
      }
      goto LABEL_26;
    }
    v17 = (_QWORD *)*v16;
    if ( *v16 && v17 != v16 )
    {
      do
      {
        a2 = (_IRP *)*((unsigned int *)v17 - 10);
        v21 = v17 - 7;
        v17 = (_QWORD *)*v17;
        v23 = v21;
        if ( ((unsigned __int8)a2 & 0xF) == 5 )
        {
          *((_DWORD *)v21 + 4) = (unsigned __int8)a2;
          TxfRemoveTxfFcbCleanupStruct(v21, &v23, 0LL);
        }
      }
      while ( v17 != v16 );
    }
    goto LABEL_22;
  }
LABEL_27:
  if ( v8 )
  {
    v19 = *((_QWORD *)v10 + 6);
    if ( v19 )
      v5 = *(_QWORD *)(v19 + 24);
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
