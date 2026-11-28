/*
 * XREFs of TxfDereferenceTxfVscb @ 0x1C01CC430
 * Callers:
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C001C690 (NtfsFillNetworkOpenInfo.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00390D0 (TxfDereferenceForDefaultReader.c)
 *     TxfOverwriteAttribute @ 0x1C004711C (TxfOverwriteAttribute.c)
 *     NtfsPreWriteReturn @ 0x1C0050828 (NtfsPreWriteReturn.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C00BF030 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsQueryNameInfo @ 0x1C00C6B60 (NtfsQueryNameInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C00C70F8 (NtfsQueryBasicInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsOpenNewAttr @ 0x1C00E1224 (NtfsOpenNewAttr.c)
 *     NtfsFillStandardInfo @ 0x1C00FF660 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0109BE8 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C010AF94 (NtfsQueryAttributeTagInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0112C0C (NtfsRemoveDataAttributes.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0115210 (NtfsQueryCompressedFileSize.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0140578 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C0141C34 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfDeleteTxfFo @ 0x1C014B294 (TxfDeleteTxfFo.c)
 *     NtfsCompleteMdl @ 0x1C017E190 (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C01C97E4 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C01D221C (TxfSetAttrSize.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C01D5540 (TxfUndoChangesToTxfFcb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01E0EA4 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1C01CBF98 (TxfDeleteTxfVscb.c)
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
