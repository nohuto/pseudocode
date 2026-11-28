/*
 * XREFs of TcpipEvaluateTlFilter @ 0x1C0042A18
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpConnectionRundown @ 0x1C00A4CAC (TcpConnectionRundown.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateSynTcb @ 0x1C0128D14 (TcpCreateSynTcb.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TraceFilterEngineEvaluateFilterExpression @ 0x1C019EFB8 (TraceFilterEngineEvaluateFilterExpression.c)
 */

char __fastcall TcpipEvaluateTlFilter(
        __int16 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        PEPROCESS Process)
{
  struct _KPROCESS *v7; // rsi
  int v12; // ebx
  unsigned int ProcessId; // eax
  int v14; // r8d
  int v15; // r9d
  int v16; // eax
  char v17; // cl
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  KIRQL NewIrql[3]; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v20; // [rsp+34h] [rbp-CCh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v22[32]; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+198h] [rbp+98h] BYREF

  v23 = a2;
  v7 = Process;
  LOBYTE(v22[0]) = 0;
  memset((char *)v22 + 4, 0, 0xFCuLL);
  v18 = 1;
  NewIrql[0] = KfRaiseIrql(2u);
  _InterlockedAdd(&dword_1C01E4F58, 1u);
  if ( !KeTestSpinLock(&FilterLock) )
  {
    _InterlockedDecrement(&dword_1C01E4F58);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&FilterLock, &LockHandle);
    _InterlockedAdd(&dword_1C01E4F58, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( StoredRules )
  {
    _InterlockedDecrement(&dword_1C01E4F58);
    KeLowerIrql(NewIrql[0]);
    LOBYTE(v22[0]) = 24;
    v22[1] = &v23;
    HIDWORD(v22[0]) = 4;
    v22[5] = a3;
    v22[9] = a4;
    v22[13] = a3;
    v22[15] = a4;
    if ( a1 == 2 )
    {
      LOBYTE(v22[4]) = 10;
      HIDWORD(v22[4]) = 4;
      LOBYTE(v22[8]) = 11;
      HIDWORD(v22[8]) = 4;
      LOBYTE(v22[12]) = 12;
      HIDWORD(v22[12]) = 4;
      LODWORD(v22[14]) = 4;
    }
    else
    {
      LOBYTE(v22[4]) = 13;
      HIDWORD(v22[4]) = 16;
      HIDWORD(v22[8]) = 16;
      HIDWORD(v22[12]) = 16;
      LODWORD(v22[14]) = 16;
      LOBYTE(v22[8]) = 14;
      LOBYTE(v22[12]) = 15;
    }
    v12 = 7;
    v22[17] = a5;
    v22[21] = a6;
    v22[25] = a5;
    v22[27] = a6;
    LOBYTE(v22[16]) = 20;
    HIDWORD(v22[16]) = 2;
    LOBYTE(v22[20]) = 21;
    HIDWORD(v22[20]) = 2;
    LOBYTE(v22[24]) = 22;
    HIDWORD(v22[24]) = 2;
    LODWORD(v22[26]) = 2;
    if ( v7 )
    {
      ProcessId = (unsigned int)PsGetProcessId(v7);
      LOBYTE(v22[28]) = 23;
      v12 = 8;
      v20 = ProcessId;
      v22[29] = &v20;
      HIDWORD(v22[28]) = 4;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&FilterLock, NewIrql);
    if ( StoredRules )
    {
      v16 = TraceFilterEngineEvaluateFilterExpression((unsigned int)v22, v12, v14, v15, (__int64)&v18);
      v17 = v18;
      if ( v16 )
        v17 = 1;
      v18 = v17;
    }
  }
  _InterlockedDecrement(&dword_1C01E4F58);
  KeLowerIrql(NewIrql[0]);
  return v18;
}
