/*
 * XREFs of TxfCreateTxfScb @ 0x1C0145C50
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0145B00 (TxfSetUpNtfsPtrs.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01DB9F0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 * Callees:
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentCommittedVersion @ 0x1C0044D5C (TxfCurrentCommittedVersion.c)
 *     TxfAllocateTxfScb @ 0x1C0145D28 (TxfAllocateTxfScb.c)
 */

__int64 __fastcall TxfCreateTxfScb(__int64 a1, __int64 a2, unsigned int a3, const UNICODE_STRING *a4, int a5, int a6)
{
  __int64 TxfScb; // rbx
  int v12; // eax
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  const UNICODE_STRING *v15; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 136), 1u);
  TxfScb = *(_QWORD *)(a2 + 32);
  if ( !TxfScb )
    goto LABEL_2;
  while ( 1 )
  {
    if ( a3 != *(_DWORD *)(TxfScb + 4) )
      goto LABEL_12;
    v12 = *(_DWORD *)(TxfScb + 24);
    if ( a6 )
      break;
    if ( (v12 & 6) == 0 )
    {
      v13 = *(_WORD *)(TxfScb + 8);
      if ( v13 == a4->Length && !memcmp(*(const void **)(TxfScb + 16), a4->Buffer, v13) )
        goto LABEL_10;
    }
LABEL_12:
    TxfScb = *(_QWORD *)(TxfScb + 72);
    if ( !TxfScb )
      goto LABEL_10;
  }
  if ( (v12 & 0x12) == 0 || (v12 & 5) != 0 )
    goto LABEL_12;
  v14 = TxfCurrentCommittedVersion(TxfScb, 1, 0);
  if ( v14 && (*(_DWORD *)(v14 + 8) & 0x80u) != 0 )
    v15 = (const UNICODE_STRING *)(v14 + 136);
  else
    v15 = (const UNICODE_STRING *)(TxfScb + 8);
  if ( !FsRtlAreNamesEqual(v15, a4, 1u, *(PCWCH *)(a1 + 792)) )
    goto LABEL_12;
LABEL_10:
  if ( TxfScb )
  {
    ++*(_DWORD *)(TxfScb + 28);
    goto LABEL_4;
  }
LABEL_2:
  if ( !a5 )
  {
    TxfScb = TxfAllocateTxfScb(a2, a3, a4);
    if ( !TxfScb )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 2641428);
      ExRaiseStatus(-1073741670);
    }
  }
LABEL_4:
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
  return TxfScb;
}
