/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x1C00E7864
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0002F80 (NtfsFinishBuffers.c)
 *     NtfsTeardownFromLcb @ 0x1C000C1B0 (NtfsTeardownFromLcb.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0021890 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsZeroDaxRange @ 0x1C0035A5C (NtfsZeroDaxRange.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C003EDC0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C003F55C (NtfsCleanQuotaFileMetadata.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0046370 (TxfFlushStreamForOpenProcessing.c)
 *     TxfClearDir @ 0x1C0049DF4 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C004B4A8 (TxfExtendTopsStream.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationForward @ 0x1C009C644 (NtfsDeleteAllocationForward.c)
 *     NtfsSetSparse @ 0x1C009CCE0 (NtfsSetSparse.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsReplaceAttribute @ 0x1C009E988 (NtfsReplaceAttribute.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsSetBasicInfo @ 0x1C00A9718 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2250 (NtfsOpenSubdirectory.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsOpenNewAttr @ 0x1C00E1224 (NtfsOpenNewAttr.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00EFEA0 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00F2F3C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00F641C (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FEE78 (NtfsWriteUsnCloseRecord.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0101F88 (NtfsCompleteLargeAllocation.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01023B0 (NtfsFlushAndPurgeScb.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 *     NtfsRemoveDataAttributes @ 0x1C0112C0C (NtfsRemoveDataAttributes.c)
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     TxfCleanTxfDir @ 0x1C011F6D8 (TxfCleanTxfDir.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     TxfInitializeRootDirScb @ 0x1C012B1AC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     TxfMakeRmLive @ 0x1C012BE6C (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C012D774 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0130D68 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfScavengeTxfIds @ 0x1C014121C (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C0141CA0 (TxfEnumerateTxfDir.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014310C (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsRemoveReparsePoint @ 0x1C018ACC4 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0194650 (NtfsCreateUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01A6790 (NtfsWriteUsnReason.c)
 *     NtfsRepairPerFileQuota @ 0x1C01ADDF0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01B4CB0 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01BBB80 (NtfsRepairCheckpointCurrentTransaction.c)
 *     TxfChangeReparsePoint @ 0x1C01C8BB8 (TxfChangeReparsePoint.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01C9578 (TxfCreateAndAcquireFcb.c)
 *     TxfCreateBackupAttr @ 0x1C01C97E4 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C01C9CB4 (TxfCreateBackupFile.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfDeleteReparsePoint @ 0x1C01CB924 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01CC590 (TxfFreezeRmForSnapshot.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 *     TxfThawRmForSnapshot @ 0x1C01D4FAC (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01D60AC (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1C01D7F3C (TxfFsctlModifyRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01DAA18 (TxfFsctlWriteBackupInformation.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01DB6BC (TxfAddTxfFileIdInternal.c)
 *     TxfUndoAddTxfFileId @ 0x1C01DCC9C (TxfUndoAddTxfFileId.c)
 *     TxfActOnFile @ 0x1C01DF668 (TxfActOnFile.c)
 *     TxfIoCreateFile @ 0x1C01E1D48 (TxfIoCreateFile.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01E3A38 (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C01EBB50 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C01EC244 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C01ED268 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C01ED38C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01EE2A4 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01F0F94 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C01F1584 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C01F2484 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C01F2654 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C01F7960 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01F9C44 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C01FAE88 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C01FDAC8 (TxfUndoTempBitChangeFile.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01FDCE8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000E4F0 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 */

void __fastcall NtfsCheckpointCurrentTransaction(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rdx
  _QWORD *v4; // rsi
  int v5; // eax
  _QWORD **v6; // rsi
  __int64 i; // r8
  _QWORD *RollbackStructByType; // rax
  _QWORD *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rcx
  _QWORD *v18; // rax

  v2 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 12) & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 216) )
      NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v4 = (_QWORD *)(a1 + 128);
    while ( (_QWORD *)*v4 != v4 )
    {
      v12 = (_QWORD *)(*v4 - 16LL);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12[4], 1);
      v13 = *v12;
      v14 = (_QWORD *)v12[1];
      if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v14 != v12 )
        __fastfail(3u);
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      v15 = v12[4];
      v16 = *(_DWORD *)(v15 + 596);
      if ( *(_DWORD *)(v15 + 592) > v16 )
        *(_DWORD *)(v15 + 592) = v16;
      *(_DWORD *)(v12[4] + 596LL) = -1;
      NtfsReleaseFcb(a1, *(_QWORD *)(v12[4] + 168LL));
      v17 = v12[2];
      v18 = (_QWORD *)v12[3];
      if ( *(_QWORD **)(v17 + 8) != v12 + 2 || (_QWORD *)*v18 != v12 + 2 )
        __fastfail(3u);
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      if ( *((_DWORD *)v12 + 10) == 32 )
        ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v12);
      else
        ExFreePoolWithTag(v12, 0);
    }
    *(_QWORD *)(a1 + 144) = 0LL;
    if ( !*(_DWORD *)(v2 + 4800) )
    {
      v5 = *(_DWORD *)(a1 + 4);
      if ( (v5 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v5 & 0xFFFFDFFF;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v2 + 40) + 168LL));
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v6 = (_QWORD **)(a1 + 240);
    for ( i = 0LL; ; i = (__int64)v9 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType(v6, v3, i);
      v9 = RollbackStructByType;
      if ( !RollbackStructByType )
        break;
      v10 = RollbackStructByType[10];
      if ( v10 )
      {
        RollbackStructByType[3] = *(_QWORD *)(v10 + 24);
        v11 = *(_QWORD *)(v10 + 176);
        if ( v10 == *(_QWORD *)(v11 + 48) || v10 == *(_QWORD *)(v11 + 200) )
        {
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v10 + 600), 0LL);
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v10 + 632), 0LL);
        }
        v9[4] = *(_QWORD *)(v10 + 32);
        v9[5] = *(_QWORD *)(v10 + 40);
        v9[6] = *(_QWORD *)(v10 + 448);
        v9[7] = *(_QWORD *)(v10 + 456);
        if ( (*(_DWORD *)(*(_QWORD *)(v10 + 168) + 4LL) & 4) != 0 )
        {
          v9[9] = 0LL;
          v9[8] = 0x7FFFFFFFFFFFFFFFLL;
        }
        *((_DWORD *)v9 + 22) = *(_DWORD *)(v10 + 184) & 0x208;
      }
    }
  }
}
