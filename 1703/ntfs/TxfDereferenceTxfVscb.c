/*
 * XREFs of TxfDereferenceTxfVscb @ 0x1C014B9F8
 * Callers:
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0019410 (NtfsFillNetworkOpenInfo.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0027940 (TxfDereferenceForDefaultReader.c)
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     NtfsPreWriteReturn @ 0x1C0050DC0 (NtfsPreWriteReturn.c)
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsQueryBasicInfo @ 0x1C00CE3CC (NtfsQueryBasicInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00CE5C0 (NtfsQueryNameInfo.c)
 *     NtfsFillStandardInfo @ 0x1C00CEB70 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C00EFB20 (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C00F6000 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C010FE38 (NtfsQueryAttributeTagInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0117374 (NtfsQueryCompressedFileSize.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0136C0C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01382D8 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfDeleteTxfFo @ 0x1C014B980 (TxfDeleteTxfFo.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C015BA4C (TxfUndoChangesToTxfFcb.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C019DA68 (NtfsCompleteMdl.c)
 *     NtfsQueryStatInfo @ 0x1C01AD82C (NtfsQueryStatInfo.c)
 *     TxfCreateBackupAttr @ 0x1C01E4F38 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C01E8C90 (TxfSetAttrSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01F20EC (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1C014BAA8 (TxfDeleteTxfVscb.c)
 */

void __fastcall TxfDereferenceTxfVscb(__int64 a1, char a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi

  v4 = *(_QWORD *)(a1 + 16);
  v6 = a1;
  if ( v4 )
    v4 = *(_QWORD *)(v4 + 64);
  do
  {
    v7 = 0LL;
    if ( v4 && !a4 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 136), 1u);
      a4 = 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 4));
    if ( a2 )
      --*(_DWORD *)(*(_QWORD *)(v6 + 16) + 32LL);
    if ( !*(_DWORD *)(v6 + 4) )
    {
      v7 = *(_QWORD *)(v6 + 40);
      TxfDeleteTxfVscb(v6);
      a4 = 0;
      a2 = 0;
    }
    v6 = v7;
  }
  while ( v7 );
  if ( a4 )
  {
    if ( v4 )
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 136));
  }
}
