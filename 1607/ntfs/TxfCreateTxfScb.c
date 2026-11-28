/*
 * XREFs of TxfCreateTxfScb @ 0x1C01CA808
 * Callers:
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfSetUpNtfsPtrs @ 0x1C01D2E0C (TxfSetUpNtfsPtrs.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     TxfCurrentCommittedVersion @ 0x1C0046024 (TxfCurrentCommittedVersion.c)
 *     TxfAllocateTxfScb @ 0x1C01C7F44 (TxfAllocateTxfScb.c)
 */

_DWORD *__fastcall TxfCreateTxfScb(__int64 a1, __int64 a2, int a3, UNICODE_STRING *a4, int a5, int a6)
{
  _DWORD *TxfScb; // rbx
  int v11; // eax
  __int64 v12; // rax
  const UNICODE_STRING *v13; // rcx
  unsigned __int16 v14; // ax

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 136), 1u);
  TxfScb = *(_DWORD **)(a2 + 32);
  if ( !TxfScb )
    goto LABEL_18;
  while ( 1 )
  {
    if ( a3 != TxfScb[1] )
      goto LABEL_14;
    v11 = TxfScb[6];
    if ( a6 )
      break;
    if ( (v11 & 6) == 0 )
    {
      v14 = *((_WORD *)TxfScb + 4);
      if ( v14 == a4->Length && !memcmp(*((const void **)TxfScb + 2), a4->Buffer, v14) )
        goto LABEL_15;
    }
LABEL_14:
    TxfScb = (_DWORD *)*((_QWORD *)TxfScb + 9);
    if ( !TxfScb )
      goto LABEL_15;
  }
  if ( (v11 & 0x12) == 0 || (v11 & 5) != 0 )
    goto LABEL_14;
  v12 = TxfCurrentCommittedVersion((__int64)TxfScb, 1, 0);
  if ( v12 && (*(_DWORD *)(v12 + 8) & 0x80u) != 0 )
    v13 = (const UNICODE_STRING *)(v12 + 136);
  else
    v13 = (const UNICODE_STRING *)(TxfScb + 2);
  if ( !FsRtlAreNamesEqual(v13, a4, 1u, *(PCWCH *)(a1 + 800)) )
    goto LABEL_14;
LABEL_15:
  if ( TxfScb )
  {
    ++TxfScb[7];
    goto LABEL_17;
  }
LABEL_18:
  if ( !a5 )
  {
    TxfScb = TxfAllocateTxfScb(a2, a3, (const void **)a4);
    if ( !TxfScb )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 2641455LL);
      ExRaiseStatus(-1073741670);
    }
  }
LABEL_17:
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
  return TxfScb;
}
