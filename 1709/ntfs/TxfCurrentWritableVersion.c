/*
 * XREFs of TxfCurrentWritableVersion @ 0x1C002BE8C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002BCBC (TxfLogCurrentAttrSizesUndo.c)
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004DA14 (TxfFsctlCreateMiniversion.c)
 *     NtfsRemoveDataAttributes @ 0x1C00ADC50 (NtfsRemoveDataAttributes.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     TxfNewFileCreate @ 0x1C0161194 (TxfNewFileCreate.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0161714 (TxfSetupTransactionContextFromFcb.c)
 *     TxfSavepointProcessing @ 0x1C016466C (TxfSavepointProcessing.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     NtfsCompleteMdl @ 0x1C01B0B80 (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C01F9D3C (TxfSetAttrSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0200F68 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentWritableVersion(__int64 a1, char a2, char a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax

  if ( !a1 )
    return 0LL;
  if ( !a2 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
  {
    do
    {
      if ( !*(_WORD *)(v6 + 304) )
        break;
      if ( (*(_DWORD *)(v6 + 8) & 0x2000) == 0 )
        break;
      v6 = *(_QWORD *)(v6 + 32);
    }
    while ( v6 );
    if ( v6 )
    {
      v7 = 0LL;
      if ( (*(_DWORD *)(v6 + 8) & 0x2001) == 0 )
        v7 = v6;
      v6 = v7;
      if ( v7 && a3 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
    }
  }
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL));
  return v6;
}
