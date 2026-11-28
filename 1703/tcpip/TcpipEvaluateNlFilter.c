/*
 * XREFs of TcpipEvaluateNlFilter @ 0x1C008E570
 * Callers:
 *     IppCreateInterface @ 0x1C008D81C (IppCreateInterface.c)
 *     IppInterfaceRundown @ 0x1C00A4C3C (IppInterfaceRundown.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     TraceFilterEngineEvaluateFilterExpression @ 0x1C019EFB8 (TraceFilterEngineEvaluateFilterExpression.c)
 */

char __fastcall TcpipEvaluateNlFilter(int a1)
{
  int v1; // r8d
  int v2; // r9d
  int v4; // eax
  char v5; // cl
  char v6; // [rsp+30h] [rbp-20h] BYREF
  __int128 v7; // [rsp+34h] [rbp-1Ch]
  __int64 v8; // [rsp+44h] [rbp-Ch]
  int v9; // [rsp+4Ch] [rbp-4h]
  int v10; // [rsp+60h] [rbp+10h] BYREF
  char v11; // [rsp+68h] [rbp+18h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+20h] BYREF

  v10 = a1;
  v6 = 0;
  v7 = 0uLL;
  v8 = 0LL;
  v9 = 0;
  v11 = 1;
  RtlAcquireReadLock((volatile signed __int32 *)&FilterLock, &NewIrql);
  if ( StoredRules )
  {
    v6 = 24;
    *(_QWORD *)((char *)&v7 + 4) = &v10;
    LODWORD(v7) = 4;
    v4 = TraceFilterEngineEvaluateFilterExpression((unsigned int)&v6, 1, v1, v2, (__int64)&v11);
    v5 = v11;
    if ( v4 < 0 )
      v5 = 1;
    v11 = v5;
  }
  _InterlockedDecrement(&dword_1C01E4F58);
  KeLowerIrql(NewIrql);
  return v11;
}
