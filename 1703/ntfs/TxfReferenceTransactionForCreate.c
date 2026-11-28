/*
 * XREFs of TxfReferenceTransactionForCreate @ 0x1C015A98C
 * Callers:
 *     TxfSetupTransactionContextForCreate @ 0x1C00E78CC (TxfSetupTransactionContextForCreate.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01FA270 (TxfPostTransactionRelatedWorkItem.c)
 */

char __fastcall TxfReferenceTransactionForCreate(__int64 a1, volatile signed __int32 *a2, char a3, __int64 a4)
{
  volatile signed __int32 **v4; // rsi
  int v5; // eax
  void *v7; // r8
  unsigned __int32 v8; // ebx

  v4 = (volatile signed __int32 **)(a1 + 360);
  LOBYTE(v5) = a3;
  if ( !*(_QWORD *)(a1 + 360) )
  {
    v7 = *(void **)(a4 + 200);
    if ( v7 )
    {
      v5 = TxfTransMgrSearchAddTrans(a2, 0LL, v7, (_BYTE)v5 != 0 ? 50 : 18, a1, v4);
      v8 = v5;
      if ( v5 == 29 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 256, (unsigned int)*v4, 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3213247LL);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 == 30 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 1024, (unsigned int)*v4, 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3213262LL);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x100) != 0 && v5 != -1072037844 )
        {
          v8 = -1072103421;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 3213282LL);
        }
        *v4 = 0LL;
        if ( NtfsStatusDebugFlags && v8 )
          NtfsStatusTraceAndDebugInternal(a1, v8, 3213287LL);
        NtfsRaiseStatusInternal(a1, v8, 0, 0, 3213287LL);
      }
    }
  }
  return v5;
}
