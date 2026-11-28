/*
 * XREFs of LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB618
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0019150 (LfsReleaseLch.c)
 *     LfsFlushToLsnPriv @ 0x1C00FB890 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsFlushToLsnWithoutDiskCacheFlush(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v7; // r14d
  __int64 v8; // r9
  __int64 v9; // rdi

  v7 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  if ( a4 )
    *a4 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v9 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v9 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      LOBYTE(v8) = a3;
      LfsFlushToLsnPriv(*(_QWORD *)(a1 + 24), a2, 0LL, v8);
    }
    v7 = *(_DWORD *)(v9 + 552);
    if ( a4 )
      *a4 = *(_QWORD *)(v9 + 280);
  }
  LfsReleaseLch(a1);
  return v7;
}
