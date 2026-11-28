/*
 * XREFs of TcpipEvaluateNlFilter @ 0x1C0015B30
 * Callers:
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 *     IppInterfaceRundown @ 0x1C00B56FC (IppInterfaceRundown.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     TraceFilterEngineEvaluateFilterExpression @ 0x1C01B0CBC (TraceFilterEngineEvaluateFilterExpression.c)
 */

char __fastcall TcpipEvaluateNlFilter(int a1)
{
  KIRQL v1; // bl
  int v2; // r8d
  int v3; // r9d
  int v5; // eax
  char v6; // cl
  char v7; // [rsp+30h] [rbp-20h] BYREF
  __int128 v8; // [rsp+34h] [rbp-1Ch]
  __int64 v9; // [rsp+44h] [rbp-Ch]
  int v10; // [rsp+4Ch] [rbp-4h]
  int v11; // [rsp+60h] [rbp+10h] BYREF
  char v12; // [rsp+68h] [rbp+18h] BYREF

  v11 = a1;
  v7 = 0;
  v8 = 0uLL;
  v9 = 0LL;
  v10 = 0;
  v12 = 1;
  v1 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(&FilterLock);
  if ( StoredRules )
  {
    v7 = 24;
    *(_QWORD *)((char *)&v8 + 4) = &v11;
    LODWORD(v8) = 4;
    v5 = TraceFilterEngineEvaluateFilterExpression((unsigned int)&v7, 1, v2, v3, (__int64)&v12);
    v6 = v12;
    if ( v5 < 0 )
      v6 = 1;
    v12 = v6;
  }
  _InterlockedDecrement(&dword_1C01F6EB8);
  KeLowerIrql(v1);
  return v12;
}
