/*
 * XREFs of NtfsAcquireExclusiveFcb @ 0x1C00097A0
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00010C4 (NtfsFlushLsnStreamsReal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsTeardownFromLcb @ 0x1C0008530 (NtfsTeardownFromLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00225D0 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C0029794 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsZeroDaxRange @ 0x1C003953C (NtfsZeroDaxRange.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C00467FC (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C009D430 (NtfsAcquireSystemFile.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C009DE00 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCompleteLargeAllocation @ 0x1C009FDC4 (NtfsCompleteLargeAllocation.c)
 *     NtfsSetObjectIdInternal @ 0x1C00A9064 (NtfsSetObjectIdInternal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00AADDC (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsFastLock @ 0x1C00B1080 (NtfsFastLock.c)
 *     NtfsOplockRequest @ 0x1C00B1B04 (NtfsOplockRequest.c)
 *     NtfsGetReparsePoint @ 0x1C00B20B4 (NtfsGetReparsePoint.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B3DAC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D192C (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQueryEa @ 0x1C00D881C (NtfsCommonQueryEa.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsPurgeKernelEA @ 0x1C0102D98 (NtfsPurgeKernelEA.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010B3BC (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01168D4 (NtfsDeleteObjectIdInternal.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C011F3B0 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C011F47C (NtfsInitializeReparsePointIndex.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     TxfCleanTxfDir @ 0x1C013EBF4 (TxfCleanTxfDir.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C014276C (NtfsCloseAttributesFromRestart.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014B7F0 (TxfCreateAndAcquireFcb.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C014E4AC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0152410 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01587F8 (TxfIoCreateFile.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C0159B5C (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C0159B8C (NtfsCloseCorruptLog.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C019FD3C (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01A004C (NtfsCorruptLogPutRecord.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01A97A0 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsRepairCopiesInternal @ 0x1C01BBFE8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01BE300 (NtfsScrubDataInternal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCommonLockControl @ 0x1C01C6FCC (NtfsCommonLockControl.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01C89C8 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01E61B4 (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C01E68D4 (TxfGetBackupFcb.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlTransactionActive @ 0x1C01EE0B4 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01EE2C0 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C01EF6A0 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C01EF958 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C01EFCD0 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01F6F5C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01FB07C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01FB2DC (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C01FC3F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C01FCAF0 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C01FD398 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C01FDC64 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01FEB9C (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C020B600 (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C020C5C8 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C020C7D0 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 */

char __fastcall NtfsAcquireExclusiveFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // r12d
  int v9; // r14d
  BOOLEAN v10; // dl
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v16; // rdx
  char v17; // al
  struct _ERESOURCE *v18; // rcx
  __int64 v19; // rdi
  __int64 NextChildScb; // rax

  v8 = -1073741608;
  v9 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
LABEL_22:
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
    goto LABEL_22;
  }
  v10 = 1;
LABEL_5:
  if ( *(_WORD *)a2 == 1794 )
    v11 = a2;
  else
    v11 = *(_QWORD *)(a2 + 168);
  if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 64LL), v10) )
  {
    if ( v9 )
      return 0;
LABEL_38:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 1902337LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 1902339LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902339LL);
    __debugbreak();
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    v17 = *(_BYTE *)(a1 + 24);
    if ( (v17 & 0xED) != 0 || v17 == 16 )
    {
      if ( *(_WORD *)a2 == 1794 )
        v18 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
      else
        v18 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v18);
      v8 = -1073741533;
      goto LABEL_38;
    }
  }
  v12 = (_QWORD *)(a2 + 72);
  if ( !*(_QWORD *)(a2 + 72) )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100) != 0 && (!a3 || (*(_DWORD *)(a3 + 496) & 0x10000) == 0) )
    {
      v16 = *(_QWORD *)(a2 + 88);
      if ( (*(_DWORD *)(v16 + 4) & 0x10000001) == 0x10000001
        && (*(_QWORD *)(*(_QWORD *)(v16 + 72) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v16 + 48) + 168LL) == a2)
        && (a4 & 8) == 0 )
      {
        goto LABEL_14;
      }
    }
    v13 = (_QWORD *)(a1 + 112);
    v14 = *(_QWORD *)(a1 + 112);
    if ( *(_QWORD *)(v14 + 8) != a1 + 112 )
      __fastfail(3u);
    *v12 = v14;
    *(_QWORD *)(a2 + 80) = v13;
    *(_QWORD *)(v14 + 8) = v12;
    *v13 = v12;
  }
  ++*(_WORD *)(a2 + 32);
LABEL_14:
  if ( *(int *)(a2 + 160) < 0 )
    *(_DWORD *)(a1 + 396) |= 0x8000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    v19 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, v19, 1LL);
      v19 = NextChildScb;
      if ( !NextChildScb )
        break;
      if ( (*(_DWORD *)(NextChildScb + 184) & 0x10000) != 0 )
        NtfsPreloadAllocation(a1, NextChildScb, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    }
  }
  return 1;
}
