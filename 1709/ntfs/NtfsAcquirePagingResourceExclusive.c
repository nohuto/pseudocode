/*
 * XREFs of NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C0007B80 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsAcquireFileForModWrite @ 0x1C000E880 (NtfsAcquireFileForModWrite.c)
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001D7E0 (NtfsFlushStreamThroughCache.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C00242E4 (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C0027DA0 (NtfsAcquireScbForReadAhead.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028C10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0044538 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0044CD0 (NtfsMcbCleanupLruQueue.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C004BABC (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004DA14 (TxfFsctlCreateMiniversion.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00AF1A4 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00B4098 (NtfsSetPurgeFailureMode.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsCopyWriteA @ 0x1C00CFC90 (NtfsCopyWriteA.c)
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111DB0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsSetSparse @ 0x1C01133AC (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsSetObjectIdInternal @ 0x1C01195F8 (NtfsSetObjectIdInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAcquireAllFiles @ 0x1C013E868 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C013EB60 (NtfsAcquireSystemFile.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0148D68 (NtfsQueryAllocatedRanges.c)
 *     NtfsMarkHandle @ 0x1C014C5E0 (NtfsMarkHandle.c)
 *     NtfsOffloadRead @ 0x1C014D70C (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C0159024 (NtfsFileLevelTrim.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     TxfSynchronize @ 0x1C016D97C (TxfSynchronize.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCompleteMdl @ 0x1C01B0B80 (NtfsCompleteMdl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsEncryptionFsctl @ 0x1C01C6B90 (NtfsEncryptionFsctl.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 *     TxfGetBackupFcb @ 0x1C01F7968 (TxfGetBackupFcb.c)
 *     TxfReadVersion @ 0x1C0202A08 (TxfReadVersion.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C0209D80 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C020B0F8 (TxfRedoCreateAttr.c)
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C020D8A0 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C0214FF0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C021659C (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rbx
  BOOLEAN v4; // di

  v3 = 0LL;
  v4 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v3 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 88) + 2232LL)) )
    {
      if ( v4 )
        return v4;
      goto LABEL_6;
    }
    if ( v4 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 104));
      v4 = 0;
    }
    if ( !a3 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 88) + 9376LL), Executive, 0, 0, 0LL);
LABEL_6:
    v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 104), a3);
  }
  while ( v4 );
  return v4;
}
