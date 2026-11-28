/*
 * XREFs of TxfCurrentWritableVersion @ 0x1C00460D0
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0046B7C (TxfLogCurrentAttrSizesUndo.c)
 *     TxfOverwriteAttribute @ 0x1C004711C (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0048F40 (TxfFsctlCreateMiniversion.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsOpenNewAttr @ 0x1C00E1224 (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C0112C0C (NtfsRemoveDataAttributes.c)
 *     NtfsCompleteMdl @ 0x1C017E190 (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C01C97E4 (TxfCreateBackupAttr.c)
 *     TxfNewFileCreate @ 0x1C01CF1F8 (TxfNewFileCreate.c)
 *     TxfSavepointProcessing @ 0x1C01D1D20 (TxfSavepointProcessing.c)
 *     TxfSetAttrSize @ 0x1C01D221C (TxfSetAttrSize.c)
 *     TxfActOnFile @ 0x1C01DF668 (TxfActOnFile.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01E0EA4 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C01F3CE4 (TxfSetupTransactionContextFromFcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentWritableVersion(__int64 a1, char a2, char a3)
{
  __int64 v7; // rbx

  if ( !a1 )
    return 0LL;
  if ( !a2 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 )
  {
    do
    {
      if ( !*(_WORD *)(v7 + 304) )
        break;
      if ( (*(_DWORD *)(v7 + 8) & 0x2000) == 0 )
        break;
      v7 = *(_QWORD *)(v7 + 32);
    }
    while ( v7 );
    if ( v7 )
    {
      if ( (*(_DWORD *)(v7 + 8) & 0x2001) != 0 )
        v7 = 0LL;
      if ( v7 && a3 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
    }
  }
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL));
  return v7;
}
