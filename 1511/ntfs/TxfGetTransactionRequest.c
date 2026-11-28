/*
 * XREFs of TxfGetTransactionRequest @ 0x1C0027A98
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0128690 (TxfTransMgrSearchAddTrans.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C013D384 (TxfReferenceTransactionForIsolation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfGetTransactionRequest(__int64 a1, char a2, char a3)
{
  unsigned int v3; // ebx
  int v5; // ecx
  int v7; // eax
  __int64 v9; // r8

  v3 = 0;
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x80000) == 0 || (*(_DWORD *)(a1 + 436) & 1) != 0 )
  {
    if ( (v5 & 2) != 0 && !a2 )
    {
      v3 = -1072103421;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v3;
      v9 = 4458655LL;
LABEL_17:
      NtfsStatusTraceAndDebugInternal(0LL, v3, v9);
      return v3;
    }
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 30LL, 4458644LL);
    v3 = 30;
  }
  if ( !a3 )
    return v3;
  ++*(_WORD *)(a1 + 8);
  ++*(_DWORD *)(a1 + 4);
  v7 = *(_DWORD *)(a1 + 16);
  if ( (v7 & 0x200) != 0 )
  {
    v3 = 29;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v3;
    v9 = 4458693LL;
    goto LABEL_17;
  }
  if ( (v7 & 0x80000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 30LL, 4458704LL);
    return 30;
  }
  return v3;
}
