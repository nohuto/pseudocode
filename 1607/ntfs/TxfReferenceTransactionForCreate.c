/*
 * XREFs of TxfReferenceTransactionForCreate @ 0x1C01F2978
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00DB944 (TxfSetupTransactionContextForCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C012CC90 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01E9950 (TxfPostTransactionRelatedWorkItem.c)
 */

char __fastcall TxfReferenceTransactionForCreate(__int64 a1, volatile signed __int32 *a2, char a3, __int64 a4)
{
  GUID **v4; // rsi
  int v5; // eax
  struct _KTRANSACTION *v7; // r8
  unsigned __int32 v8; // ebx

  v4 = (GUID **)(a1 + 360);
  LOBYTE(v5) = a3;
  if ( !*(_QWORD *)(a1 + 360) )
  {
    v7 = *(struct _KTRANSACTION **)(a4 + 184);
    if ( v7 )
    {
      v5 = TxfTransMgrSearchAddTrans(a2, 0LL, v7, ((_BYTE)v5 != 0 ? 0x20 : 0) | 0x12u, a1, v4);
      v8 = v5;
      if ( v5 == 29 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 256, (__int64)*v4, 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3213248LL);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 == 30 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 1024, (__int64)*v4, 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3213263LL);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x100) != 0 && v5 != -1072037844 )
        {
          v8 = -1072103421;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 3213283LL);
        }
        *v4 = 0LL;
        if ( NtfsStatusDebugFlags && v8 )
          NtfsStatusTraceAndDebugInternal(a1, v8, 3213288LL);
        NtfsRaiseStatusInternal(a1, v8, 0, 0, 3213288LL);
      }
    }
  }
  return v5;
}
