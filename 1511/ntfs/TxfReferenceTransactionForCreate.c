/*
 * XREFs of TxfReferenceTransactionForCreate @ 0x1C0144680
 * Callers:
 *     TxfSetupTransactionContextForCreate @ 0x1C00BDB24 (TxfSetupTransactionContextForCreate.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0128690 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01DA1E8 (TxfPostTransactionRelatedWorkItem.c)
 */

char __fastcall TxfReferenceTransactionForCreate(__int64 a1, volatile signed __int32 *a2, char a3, __int64 a4)
{
  GUID **v4; // rsi
  int v5; // eax
  struct _KTRANSACTION *v7; // r8
  NTSTATUS v8; // ebx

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
        TxfPostTransactionRelatedWorkItem(a1, 256, (unsigned int)*v4, 0, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3213247);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 == 30 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 1024, (unsigned int)*v4, 0, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3213262);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x100) != 0 && v5 != -1072037844 )
        {
          v8 = -1072103421;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1072103421, 3213282);
        }
        *v4 = 0LL;
        if ( (_BYTE)NtfsStatusDebugFlags && v8 )
          NtfsStatusTraceAndDebugInternal(a1, v8, 3213287);
        NtfsRaiseStatusInternal(a1, v8, 0, 0, 3213287LL);
      }
    }
  }
  return v5;
}
