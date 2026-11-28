/*
 * XREFs of TxfCurrentWritableVersion @ 0x1C0026BAC
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00267A0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfOverwriteAttribute @ 0x1C004550C (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0046E24 (TxfFsctlCreateMiniversion.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsRemoveDataAttributes @ 0x1C009A6B4 (NtfsRemoveDataAttributes.c)
 *     NtfsOpenNewAttr @ 0x1C009D70C (NtfsOpenNewAttr.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     TxfSavepointProcessing @ 0x1C013D704 (TxfSavepointProcessing.c)
 *     TxfNewFileCreate @ 0x1C0146F50 (TxfNewFileCreate.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0147534 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsCompleteMdl @ 0x1C0188468 (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C01C8710 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C01CB620 (TxfSetAttrSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01D204C (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentWritableVersion(__int64 a1, char a2, char a3)
{
  __int64 v6; // rbx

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
      if ( (*(_DWORD *)(v6 + 8) & 0x2001) != 0 )
        v6 = 0LL;
      if ( v6 && a3 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
    }
  }
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL));
  return v6;
}
