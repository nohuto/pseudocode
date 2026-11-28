/*
 * XREFs of NtfsAcquireSharedFcb @ 0x1C000CA60
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00043B0 (NtfsPrepareComplexBuffers.c)
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsReserveClusters @ 0x1C001B768 (NtfsReserveClusters.c)
 *     NtfsVolumeDasdIo @ 0x1C0038A28 (NtfsVolumeDasdIo.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C003B4E4 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfClearDir @ 0x1C0049DF4 (TxfClearDir.c)
 *     NtfsGetAttributeListSize @ 0x1C00A310C (NtfsGetAttributeListSize.c)
 *     NtfsFastLock @ 0x1C00AB7A0 (NtfsFastLock.c)
 *     NtfsOplockRequest @ 0x1C00AD5FC (NtfsOplockRequest.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B1870 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00E7194 (NtfsGetVolumeBitmap.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F7090 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F7948 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F9288 (NtfsGetObjectIdInternal.c)
 *     NtfsPrefetchFile @ 0x1C00FFAC0 (NtfsPrefetchFile.c)
 *     NtfsReadFileUsnData @ 0x1C010270C (NtfsReadFileUsnData.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0105FE0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtfsQueryUsnJournal @ 0x1C0109FDC (NtfsQueryUsnJournal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010C3F4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C010CA38 (NtOfsReadRecords.c)
 *     NtfsQueryFileRegions @ 0x1C0113B90 (NtfsQueryFileRegions.c)
 *     NtfsIsVolumeDirty @ 0x1C0116778 (NtfsIsVolumeDirty.c)
 *     NtfsLookupObjectId @ 0x1C0116B40 (NtfsLookupObjectId.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0119E50 (NtfsTelemetryLogFileObjectInfo.c)
 *     TxfCleanTxfDir @ 0x1C011F6D8 (TxfCleanTxfDir.c)
 *     NtfsQueryViewIndex @ 0x1C012A34C (NtfsQueryViewIndex.c)
 *     TxfMakeRmLive @ 0x1C012BE6C (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C012C4A8 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C012C89C (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     NtfsInitializeSecurity @ 0x1C0139F64 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C013A560 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 *     TxfScavengeTxfIds @ 0x1C014121C (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C0141CA0 (TxfEnumerateTxfDir.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0144604 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01448EC (NtfsPrepareForCriticalIo.c)
 *     NtfsGetCompression @ 0x1C014980C (NtfsGetCompression.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01800C8 (NtfsCorruptLogPeekRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0185E30 (NtfsBuildNormalizedName2.c)
 *     NtfsReadFromPlex @ 0x1C018CD7C (NtfsReadFromPlex.c)
 *     NtfsGetMftRecord @ 0x1C0196988 (NtfsGetMftRecord.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C019ABF0 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsSparseOverAllocate @ 0x1C01A385C (NtfsSparseOverAllocate.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C01A85CC (NtfsCommonLockControl.c)
 *     NtfsGetRemainingQuota @ 0x1C01ACD90 (NtfsGetRemainingQuota.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BAAF4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01C3004 (NtfsVerifyAndFixSecurityId.c)
 *     TxfCreateTxfVscb @ 0x1C01CA95C (TxfCreateTxfVscb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C01D6F4C (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01D71B0 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01D90A0 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01D9B10 (TxfFsctlReadBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01DBC74 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01DC390 (TxfOpenFileCheckIdNoncached.c)
 *     TxfLogOldStreamData @ 0x1C01E207C (TxfLogOldStreamData.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C01EC244 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireSharedFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // r15d
  int v9; // ebp
  BOOLEAN v10; // dl
  __int64 v11; // rcx
  struct _ERESOURCE *v13; // rcx

  v8 = -1073741608;
  v9 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
LABEL_15:
    v10 = 0;
    goto LABEL_5;
  }
  if ( (a4 & 4) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v10 = 1;
      goto LABEL_5;
    }
    goto LABEL_15;
  }
  v10 = 1;
LABEL_5:
  if ( *(_WORD *)a2 == 1794 )
    v11 = a2;
  else
    v11 = *(_QWORD *)(a2 + 168);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 64LL), v10) )
  {
    if ( v9 )
      return 0;
LABEL_17:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 1902386LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 1902388LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902388LL);
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    if ( *(_WORD *)a2 == 1794 )
      v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
    else
      v13 = *(struct _ERESOURCE **)(a2 + 8);
    ExReleaseResourceLite(v13);
    v8 = -1073741533;
    goto LABEL_17;
  }
  if ( *(_QWORD *)(a2 + 72) )
    ++*(_WORD *)(a2 + 32);
  return 1;
}
