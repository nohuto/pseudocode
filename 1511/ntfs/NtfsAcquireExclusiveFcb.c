/*
 * XREFs of NtfsAcquireExclusiveFcb @ 0x1C000CE00
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsTeardownFromLcb @ 0x1C0015E20 (NtfsTeardownFromLcb.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020630 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00231E0 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0027004 (NtfsFlushLsnStreamsReal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002811C (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003C0F4 (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0043C80 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfResetRm @ 0x1C004886C (TxfResetRm.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00912CC (NtfsAcquireParentForSystemFile.c)
 *     NtfsCompleteLargeAllocation @ 0x1C00927F8 (NtfsCompleteLargeAllocation.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0095BC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsFastLock @ 0x1C00A60B0 (NtfsFastLock.c)
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 *     NtfsGetRetrievalPointers @ 0x1C00B8EFC (NtfsGetRetrievalPointers.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 *     NtfsWalkUpTree @ 0x1C00D4970 (NtfsWalkUpTree.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D7560 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsGetReparsePoint @ 0x1C00D9B48 (NtfsGetReparsePoint.c)
 *     NtfsCommonQueryEa @ 0x1C00DA174 (NtfsCommonQueryEa.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00EC1B8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00ECB08 (NtfsSetObjectIdInternal.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 *     NtfsOplockRequest @ 0x1C0100A28 (NtfsOplockRequest.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0102E88 (NtfsCommonSetSecurityInfo.c)
 *     NtfsPurgeKernelEA @ 0x1C0103B5C (NtfsPurgeKernelEA.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x1C011126C (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C01112F4 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C01113C0 (NtfsInitializeReparsePointIndex.c)
 *     NtOfsCreateIndex @ 0x1C0111BE4 (NtOfsCreateIndex.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     TxfCleanTxfDir @ 0x1C01240F4 (TxfCleanTxfDir.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0126298 (NtfsCloseAttributesFromRestart.c)
 *     TxfInitializeRootDirScb @ 0x1C0126B80 (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C0127840 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     NtfsAcquireAllFiles @ 0x1C0132080 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C013238C (NtfsAcquireSystemFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0132594 (TxfCreateAndAcquireFcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01326FC (TxfFreezeRmForSnapshot.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0135A98 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0139A80 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C013AB38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsDeleteVcb @ 0x1C013C060 (NtfsDeleteVcb.c)
 *     TxfShutdownVolume @ 0x1C013E180 (TxfShutdownVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C013F498 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C013F4F8 (NtfsCloseCorruptLog.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 *     TxfFsctlModifyRm @ 0x1C0141EA0 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C0143944 (TxfIoCreateFile.c)
 *     TxfFsctlTransactionActive @ 0x1C0143BD8 (TxfFsctlTransactionActive.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C0189850 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0189B50 (NtfsCorruptLogPutRecord.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C0193290 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsRepairCopiesInternal @ 0x1C01A2780 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01A47B8 (NtfsScrubDataInternal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCommonLockControl @ 0x1C01AC804 (NtfsCommonLockControl.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01AE03C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfGetBackupFcb @ 0x1C01C963C (TxfGetBackupFcb.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01CCA94 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01CE9B4 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C01CFD40 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C01CFFF4 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C01D0364 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01D6DCC (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01DAFE4 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01DB254 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C01DC378 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C01DCA58 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C01DD144 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01DE918 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfTransSetAttrSizes @ 0x1C01E55E0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01E6718 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C01E9C0C (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E9FD0 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C01EAB9C (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C01EAD9C (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 */

char __fastcall NtfsAcquireExclusiveFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // r12d
  int v9; // r14d
  BOOLEAN v10; // dl
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v15; // rdx
  char v16; // al
  struct _ERESOURCE *v17; // rcx
  __int64 v18; // rdi
  _QWORD *NextChildScb; // rax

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
LABEL_37:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 1902183LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 1902185LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902185LL);
    __debugbreak();
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    v16 = *(_BYTE *)(a1 + 24);
    if ( (v16 & 0xED) != 0 || v16 == 16 )
    {
      if ( *(_WORD *)a2 == 1794 )
        v17 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
      else
        v17 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v17);
      v8 = -1073741533;
      goto LABEL_37;
    }
  }
  v12 = (_QWORD *)(a2 + 72);
  if ( !*(_QWORD *)(a2 + 72) )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100) != 0 && (!a3 || (*(_DWORD *)(a3 + 496) & 0x10000) == 0) )
    {
      v15 = *(_QWORD *)(a2 + 88);
      if ( (*(_DWORD *)(v15 + 4) & 0x10000001) == 0x10000001
        && (*(_QWORD *)(*(_QWORD *)(v15 + 72) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v15 + 48) + 168LL) == a2)
        && (a4 & 8) == 0 )
      {
        goto LABEL_14;
      }
    }
    v13 = *(_QWORD *)(a1 + 112);
    *v12 = v13;
    *(_QWORD *)(a2 + 80) = a1 + 112;
    if ( *(_QWORD *)(v13 + 8) != a1 + 112 )
      __fastfail(3u);
    *(_QWORD *)(v13 + 8) = v12;
    *(_QWORD *)(a1 + 112) = v12;
  }
  ++*(_WORD *)(a2 + 32);
LABEL_14:
  if ( *(int *)(a2 + 160) < 0 )
    *(_DWORD *)(a1 + 396) |= 0x8000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    v18 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, v18, 1);
      v18 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( (NextChildScb[23] & 0x10000) != 0 )
        NtfsPreloadAllocation(a1, NextChildScb, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    }
  }
  return 1;
}
