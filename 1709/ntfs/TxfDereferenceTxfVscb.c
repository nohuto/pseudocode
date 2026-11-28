/*
 * XREFs of TxfDereferenceTxfVscb @ 0x1C0164B2C
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0024EAC (NtfsFillNetworkOpenInfo.c)
 *     TxfDereferenceForDefaultReader @ 0x1C002C114 (TxfDereferenceForDefaultReader.c)
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     NtfsFillStandardLinkInfo @ 0x1C00A7A88 (NtfsFillStandardLinkInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C00ADC50 (NtfsRemoveDataAttributes.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C00CBA80 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsFillStandardInfo @ 0x1C00D0690 (NtfsFillStandardInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00D0B00 (NtfsQueryNameInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C00D108C (NtfsQueryBasicInfo.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C013EBB8 (NtfsQueryAttributeTagInfo.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0146BF4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01482C8 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014F0C8 (NtfsQueryCompressedFileSize.c)
 *     TxfDeleteTxfFo @ 0x1C0164ABC (TxfDeleteTxfFo.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C016B9DC (TxfUndoChangesToTxfFcb.c)
 *     NtfsCompleteMdl @ 0x1C01B0B80 (NtfsCompleteMdl.c)
 *     NtfsQueryStatInfo @ 0x1C01C0E6C (NtfsQueryStatInfo.c)
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C01F9D3C (TxfSetAttrSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0200F68 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1C0164BDC (TxfDeleteTxfVscb.c)
 */

void __fastcall TxfDereferenceTxfVscb(volatile signed __int32 *Entry, char a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rsi

  v4 = *((_QWORD *)Entry + 2);
  v6 = Entry;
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
    _InterlockedDecrement(v6 + 1);
    if ( a2 )
      --*(_DWORD *)(*((_QWORD *)v6 + 2) + 32LL);
    if ( !*((_DWORD *)v6 + 1) )
    {
      v7 = (volatile signed __int32 *)*((_QWORD *)v6 + 5);
      TxfDeleteTxfVscb((PVOID)v6);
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
