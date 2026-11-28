/*
 * XREFs of NtfsAcquireSharedFcb @ 0x1C000B5C0
 * Callers:
 *     NtfsReserveClusters @ 0x1C0002280 (NtfsReserveClusters.c)
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsVolumeDasdIo @ 0x1C001A4D4 (NtfsVolumeDasdIo.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001B260 (NtfsPrepareComplexBuffers.c)
 *     TxfClearDir @ 0x1C004B534 (TxfClearDir.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     NtfsGetVolumeBitmap @ 0x1C009D574 (NtfsGetVolumeBitmap.c)
 *     NtfsGetObjectIdInternal @ 0x1C00AAC80 (NtfsGetObjectIdInternal.c)
 *     NtfsPrefetchFile @ 0x1C00AE5F0 (NtfsPrefetchFile.c)
 *     NtfsFastLock @ 0x1C00B1080 (NtfsFastLock.c)
 *     NtfsQueryUsnJournal @ 0x1C00B1934 (NtfsQueryUsnJournal.c)
 *     NtfsOplockRequest @ 0x1C00B1B04 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00B26E4 (NtfsReadFileUsnData.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B3DAC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsGetAttributeListSize @ 0x1C00E4830 (NtfsGetAttributeListSize.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E7EB0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00E8954 (NtfsGetObjectIdExtendedInfo.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00E9090 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C00E9618 (NtOfsReadRecords.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00E9F70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010A2F4 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C0112A50 (NtfsGetReparsePointValue.c)
 *     NtfsIsVolumeDirty @ 0x1C011A62C (NtfsIsVolumeDirty.c)
 *     NtfsLookupObjectId @ 0x1C011A868 (NtfsLookupObjectId.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011C180 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011C614 (NtfsBuildNormalizedName2.c)
 *     NtfsGetCompression @ 0x1C011D3F0 (NtfsGetCompression.c)
 *     NtfsInitializeSecurity @ 0x1C011FA54 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C0120038 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 *     TxfScavengeTxfIds @ 0x1C0137AD8 (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C01384C0 (TxfEnumerateTxfDir.c)
 *     NtfsTagFileForStorageNotification @ 0x1C013CF78 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C013E15C (NtfsPrepareForCriticalIo.c)
 *     TxfCleanTxfDir @ 0x1C013EBF4 (TxfCleanTxfDir.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C014438C (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0144790 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0156B78 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0157D28 (TxfFsctlQueryRmInformation.c)
 *     TxfCreateTxfVscb @ 0x1C0159DF4 (TxfCreateTxfVscb.c)
 *     NtfsQueryFileRegions @ 0x1C015A280 (NtfsQueryFileRegions.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C019FA18 (NtfsCorruptLogPeekRecord.c)
 *     NtfsReadFromPlex @ 0x1C01ABD64 (NtfsReadFromPlex.c)
 *     NtfsGetMftRecord @ 0x1C01B5678 (NtfsGetMftRecord.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01B98E4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsSparseOverAllocate @ 0x1C01C22F4 (NtfsSparseOverAllocate.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C01C6FCC (NtfsCommonLockControl.c)
 *     NtfsGetRemainingQuota @ 0x1C01CB1FC (NtfsGetRemainingQuota.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01D7128 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01DFF9C (NtfsVerifyAndFixSecurityId.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01EC5F4 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01ED398 (TxfFsctlReadBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01EEC8C (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01EF3B0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfLogOldStreamData @ 0x1C01F2FA8 (TxfLogOldStreamData.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C01FCAF0 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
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
    v10 = 0;
  }
  else if ( (a4 & 4) != 0 )
  {
    v10 = 1;
  }
  else
  {
    v10 = *(_BYTE *)(a1 + 8) & 1;
  }
  if ( *(_WORD *)a2 == 1794 )
    v11 = a2;
  else
    v11 = *(_QWORD *)(a2 + 168);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 64LL), v10) )
  {
    if ( v9 )
      return 0;
LABEL_15:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 1902459LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 1902461LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902461LL);
    __debugbreak();
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    if ( *(_WORD *)a2 == 1794 )
      v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
    else
      v13 = *(struct _ERESOURCE **)(a2 + 8);
    ExReleaseResourceLite(v13);
    v8 = -1073741533;
    goto LABEL_15;
  }
  if ( *(_QWORD *)(a2 + 72) )
    ++*(_WORD *)(a2 + 32);
  return 1;
}
