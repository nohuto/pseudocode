/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x1C00F2B84
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsFinishBuffers @ 0x1C0002EF4 (NtfsFinishBuffers.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028C10 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002D7E4 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsZeroDaxRange @ 0x1C003D344 (NtfsZeroDaxRange.c)
 *     NtfsRepairObjectId @ 0x1C00464C0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0046BE4 (NtfsCleanQuotaFileMetadata.c)
 *     TxfClearDir @ 0x1C004E880 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C00500C8 (TxfExtendTopsStream.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     TxfFreezeRmForSnapshot @ 0x1C00A5A10 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C00A5FF8 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C00A6A24 (TxfCreateNewRMGuid.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00AB848 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsReplaceAttribute @ 0x1C00AD178 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00ADC50 (NtfsRemoveDataAttributes.c)
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00E9CF4 (NtfsUpdateAllInformation.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00EEB58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00FFAC8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0111C88 (NtfsFlushAndPurgeScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C0113204 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsSetSparse @ 0x1C01133AC (NtfsSetSparse.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C011CC74 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     TxfInitializeRootDirScb @ 0x1C0122CDC (TxfInitializeRootDirScb.c)
 *     TxfTransMgrCheckpoint @ 0x1C0122F90 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01245C8 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012882C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsSetBasicInfo @ 0x1C013E124 (NtfsSetBasicInfo.c)
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfScavengeTxfIds @ 0x1C0147AC8 (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C0148528 (TxfEnumerateTxfDir.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01489D0 (NtfsWriteUsnCloseRecord.c)
 *     NtfsZeroData @ 0x1C014AED8 (NtfsZeroData.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014CEE4 (TxfMarkObjectAsClfsLog.c)
 *     TxfCleanTxfDir @ 0x1C0153E28 (TxfCleanTxfDir.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01545BC (NtfsCompleteLargeAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01559DC (NtfsDeleteAllocationForward.c)
 *     NtfsFileLevelTrim @ 0x1C0159024 (NtfsFileLevelTrim.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C015DF1C (TxfAddTxfFileIdInternal.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0166E64 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016704C (TxfCreateAndAcquireFcb.c)
 *     TxfIoCreateFile @ 0x1C0169B7C (TxfIoCreateFile.c)
 *     TxfFsctlModifyRm @ 0x1C016C9B4 (TxfFsctlModifyRm.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsRemoveReparsePoint @ 0x1C01BC5AC (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C01C663C (NtfsCreateUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01D8C78 (NtfsWriteUsnReason.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DFC80 (NtfsRepairPerFileQuota.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01E3F6C (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EAB28 (NtfsRepairCheckpointCurrentTransaction.c)
 *     TxfChangeReparsePoint @ 0x1C01F5FC0 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C01F6D40 (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C01F7618 (TxfDeleteReparsePoint.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01FD108 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C01FEB0C (TxfUndoAddTxfFileId.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0203708 (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C020B0F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C020B7F0 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C020C830 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C020D8A0 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0210534 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C0210B2C (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0211A0C (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0211BE4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0214FF0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C021659C (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C02177D0 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C021A358 (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CC60 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 */

void __fastcall NtfsCheckpointCurrentTransaction(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rdx
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  int v6; // eax
  _QWORD *v7; // rsi
  __int64 i; // r8
  _QWORD *RollbackStructByType; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // rdx
  _QWORD *v20; // rax

  v2 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 12) & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 216) )
      NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v4 = (_QWORD *)(a1 + 128);
    while ( 1 )
    {
      v5 = (_QWORD *)*v4;
      if ( (_QWORD *)*v4 == v4 )
        break;
      v13 = v5[2];
      v14 = v5 - 2;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v13, 1);
      v15 = *v14;
      if ( *(_QWORD **)(*v14 + 8LL) != v14 || (v16 = (_QWORD *)v14[1], (_QWORD *)*v16 != v14) )
        __fastfail(3u);
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      v17 = v14[4];
      v18 = *(_DWORD *)(v17 + 604);
      if ( *(_DWORD *)(v17 + 600) > v18 )
        *(_DWORD *)(v17 + 600) = v18;
      *(_DWORD *)(v14[4] + 604LL) = -1;
      NtfsReleaseFcb(a1, *(_QWORD *)(v14[4] + 168LL));
      v19 = v14[2];
      if ( *(_QWORD **)(v19 + 8) != v14 + 2 || (v20 = (_QWORD *)v14[3], (_QWORD *)*v20 != v14 + 2) )
        __fastfail(3u);
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      if ( *((_DWORD *)v14 + 10) == 32 )
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v14);
      else
        ExFreePoolWithTag(v14, 0);
    }
    *(_QWORD *)(a1 + 144) = 0LL;
    if ( !*(_DWORD *)(v2 + 4848) )
    {
      v6 = *(_DWORD *)(a1 + 4);
      if ( (v6 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v6 & 0xFFFFDFFF;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v2 + 40) + 168LL));
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v7 = (_QWORD *)(a1 + 240);
    for ( i = 0LL; ; i = (__int64)v10 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType(v7, v3, i);
      v10 = RollbackStructByType;
      if ( !RollbackStructByType )
        break;
      v11 = RollbackStructByType[10];
      if ( v11 )
      {
        RollbackStructByType[3] = *(_QWORD *)(v11 + 24);
        v12 = *(_QWORD *)(v11 + 176);
        if ( v11 == *(_QWORD *)(v12 + 48) || v11 == *(_QWORD *)(v12 + 200) )
        {
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v11 + 608), 0LL);
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v11 + 640), 0LL);
        }
        v10[4] = *(_QWORD *)(v11 + 32);
        v10[5] = *(_QWORD *)(v11 + 40);
        v10[6] = *(_QWORD *)(v11 + 448);
        v10[7] = *(_QWORD *)(v11 + 456);
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL) & 4) != 0 )
        {
          v10[9] = 0LL;
          v10[8] = 0x7FFFFFFFFFFFFFFFLL;
        }
        *((_DWORD *)v10 + 22) = *(_DWORD *)(v11 + 184) & 0x208;
      }
    }
  }
}
