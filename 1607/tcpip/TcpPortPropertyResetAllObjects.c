/*
 * XREFs of TcpPortPropertyResetAllObjects @ 0x1C011A170
 * Callers:
 *     TcpStartConfigModule @ 0x1C00937C0 (TcpStartConfigModule.c)
 *     TcpSetAllPortPropertyParameters @ 0x1C011A570 (TcpSetAllPortPropertyParameters.c)
 *     TcpStopConfigModule @ 0x1C011A8A0 (TcpStopConfigModule.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 */

PVOID *TcpPortPropertyResetAllObjects()
{
  __int64 v0; // rax
  PVOID v1; // rcx
  PVOID *result; // rax
  PVOID *v3; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  __int64 *p_P; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  p_P = (__int64 *)&P;
  P = &P;
  RtlAcquireWriteLock((__int64)&qword_1C01D0010, &LockHandle);
  if ( *(__int64 **)(qword_1C01D0A00 + 8) != &qword_1C01D0A00 )
    __fastfail(3u);
  P = (PVOID)qword_1C01D0A00;
  p_P = &qword_1C01D0A00;
  *(_QWORD *)(qword_1C01D0A00 + 8) = &P;
  qword_1C01D0A00 = (__int64)&P;
  v0 = qword_1C01D0A08;
  if ( p_P != &qword_1C01D0A00 || *(__int64 **)qword_1C01D0A08 != &qword_1C01D0A00 )
    __fastfail(3u);
  *(_QWORD *)qword_1C01D0A08 = &P;
  p_P = (__int64 *)v0;
  qword_1C01D0A08 = (__int64)&qword_1C01D0A00;
  qword_1C01D0A00 = (__int64)&qword_1C01D0A00;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v1 = P;
    result = &P;
    if ( P == &P )
      break;
    v3 = *(PVOID **)P;
    if ( *((PVOID **)P + 1) != &P || v3[1] != P )
      __fastfail(3u);
    P = *(PVOID *)P;
    v3[1] = &P;
    ExFreePoolWithTag(v1, 0x72506354u);
  }
  return result;
}
