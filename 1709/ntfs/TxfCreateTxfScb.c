/*
 * XREFs of TxfCreateTxfScb @ 0x1C0168EB8
 * Callers:
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0168D60 (TxfSetUpNtfsPtrs.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     TxfCurrentCommittedVersion @ 0x1C004B9D4 (TxfCurrentCommittedVersion.c)
 *     TxfAllocateTxfScb @ 0x1C0168F94 (TxfAllocateTxfScb.c)
 */

__int64 __fastcall TxfCreateTxfScb(__int64 a1, __int64 a2, unsigned int a3, const UNICODE_STRING *a4, int a5, int a6)
{
  __int64 TxfScb; // rbx
  int v11; // eax
  unsigned __int16 v12; // ax
  __int64 v14; // rax
  const UNICODE_STRING *v15; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 136), 1u);
  TxfScb = *(_QWORD *)(a2 + 32);
  if ( !TxfScb )
    goto LABEL_10;
  while ( 1 )
  {
    if ( a3 != *(_DWORD *)(TxfScb + 4) )
      goto LABEL_19;
    v11 = *(_DWORD *)(TxfScb + 24);
    if ( a6 )
      break;
    if ( (v11 & 6) == 0 )
    {
      v12 = *(_WORD *)(TxfScb + 8);
      if ( v12 == a4->Length && !memcmp(*(const void **)(TxfScb + 16), a4->Buffer, v12) )
        goto LABEL_7;
    }
LABEL_19:
    TxfScb = *(_QWORD *)(TxfScb + 72);
    if ( !TxfScb )
      goto LABEL_7;
  }
  if ( (v11 & 0x12) == 0 || (v11 & 5) != 0 )
    goto LABEL_19;
  v14 = TxfCurrentCommittedVersion(TxfScb, 1, 0);
  if ( v14 && (*(_DWORD *)(v14 + 8) & 0x80u) != 0 )
    v15 = (const UNICODE_STRING *)(v14 + 136);
  else
    v15 = (const UNICODE_STRING *)(TxfScb + 8);
  if ( !FsRtlAreNamesEqual(v15, a4, 1u, *(PCWCH *)(a1 + 848)) )
    goto LABEL_19;
LABEL_7:
  if ( TxfScb )
  {
    ++*(_DWORD *)(TxfScb + 28);
    goto LABEL_9;
  }
LABEL_10:
  if ( !a5 )
  {
    TxfScb = TxfAllocateTxfScb(a2, a3, a4);
    if ( !TxfScb )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2641400LL);
      ExRaiseStatus(-1073741670);
    }
  }
LABEL_9:
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
  return TxfScb;
}
