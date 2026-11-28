/*
 * XREFs of TxfGetTransactionRequest @ 0x1C003E950
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C012CC90 (TxfTransMgrSearchAddTrans.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01D1440 (TxfReferenceTransactionForIsolation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfGetTransactionRequest(__int64 a1, char a2, char a3)
{
  unsigned __int32 v3; // ebx
  int v5; // ecx
  int v7; // eax
  __int64 v8; // r8

  v3 = 0;
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x80000) == 0 || (*(_DWORD *)(a1 + 436) & 1) != 0 )
  {
    if ( (v5 & 2) != 0 && !a2 )
    {
      v3 = -1072103421;
      if ( !NtfsStatusDebugFlags )
        return v3;
      v8 = 4458657LL;
      goto LABEL_10;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x1Eu, 4458646LL);
    v3 = 30;
  }
  if ( a3 )
  {
    ++*(_WORD *)(a1 + 8);
    ++*(_DWORD *)(a1 + 4);
    v7 = *(_DWORD *)(a1 + 16);
    if ( (v7 & 0x200) != 0 )
    {
      v3 = 29;
      if ( NtfsStatusDebugFlags )
      {
        v8 = 4458695LL;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, v3, v8);
      }
    }
    else if ( (v7 & 0x80000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x1Eu, 4458706LL);
      return 30;
    }
  }
  return v3;
}
