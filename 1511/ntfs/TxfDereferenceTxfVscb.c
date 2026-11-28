/*
 * XREFs of TxfDereferenceTxfVscb @ 0x1C01331C4
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C001ACDC (NtfsFillNetworkOpenInfo.c)
 *     TxfDereferenceForDefaultReader @ 0x1C003B968 (TxfDereferenceForDefaultReader.c)
 *     TxfOverwriteAttribute @ 0x1C004550C (TxfOverwriteAttribute.c)
 *     NtfsPreWriteReturn @ 0x1C004D038 (NtfsPreWriteReturn.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsQueryCompressedFileSize @ 0x1C009165C (NtfsQueryCompressedFileSize.c)
 *     NtfsRemoveDataAttributes @ 0x1C009A6B4 (NtfsRemoveDataAttributes.c)
 *     NtfsOpenNewAttr @ 0x1C009D70C (NtfsOpenNewAttr.c)
 *     NtfsQueryBasicInfo @ 0x1C00CCEC0 (NtfsQueryBasicInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00CD000 (NtfsQueryNameInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C00E0B90 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsFillStandardInfo @ 0x1C00EA7D0 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C01005BC (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0101410 (NtfsQueryAttributeTagInfo.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C012D1B4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C0131020 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfDeleteTxfFo @ 0x1C01330D0 (TxfDeleteTxfFo.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C0147D6C (TxfUndoChangesToTxfFcb.c)
 *     NtfsCompleteMdl @ 0x1C0188468 (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C01C8710 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C01CB620 (TxfSetAttrSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01D204C (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1C013326C (TxfDeleteTxfVscb.c)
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
