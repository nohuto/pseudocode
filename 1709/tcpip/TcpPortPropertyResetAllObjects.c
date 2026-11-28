/*
 * XREFs of TcpPortPropertyResetAllObjects @ 0x1C011F1F0
 * Callers:
 *     TcpStartConfigModule @ 0x1C00B8130 (TcpStartConfigModule.c)
 *     TcpSetAllPortPropertyParameters @ 0x1C011F710 (TcpSetAllPortPropertyParameters.c)
 *     TcpStopConfigModule @ 0x1C011F980 (TcpStopConfigModule.c)
 * Callees:
 *     <none>
 */

PVOID *TcpPortPropertyResetAllObjects()
{
  __int64 v0; // rax
  PVOID v1; // rcx
  PVOID *result; // rax
  __int64 v3; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  __int64 *p_P; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  p_P = (__int64 *)&P;
  P = &P;
  KeAcquireInStackQueuedSpinLock(&qword_1C01F7180, &LockHandle);
  while ( dword_1C01F7188 )
    ;
  if ( *(__int64 **)(qword_1C01F7DC0 + 8) != &qword_1C01F7DC0 )
    __fastfail(3u);
  P = (PVOID)qword_1C01F7DC0;
  p_P = &qword_1C01F7DC0;
  *(_QWORD *)(qword_1C01F7DC0 + 8) = &P;
  qword_1C01F7DC0 = (__int64)&P;
  v0 = qword_1C01F7DC8;
  if ( p_P != &qword_1C01F7DC0 || *(__int64 **)qword_1C01F7DC8 != &qword_1C01F7DC0 )
    __fastfail(3u);
  *(_QWORD *)qword_1C01F7DC8 = &P;
  p_P = (__int64 *)v0;
  qword_1C01F7DC8 = (__int64)&qword_1C01F7DC0;
  qword_1C01F7DC0 = (__int64)&qword_1C01F7DC0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v1 = P;
    result = &P;
    if ( P == &P )
      break;
    if ( *((PVOID **)P + 1) != &P || (v3 = *(_QWORD *)P, *(PVOID *)(*(_QWORD *)P + 8LL) != P) )
      __fastfail(3u);
    P = *(PVOID *)P;
    *(_QWORD *)(v3 + 8) = &P;
    ExFreePoolWithTag(v1, 0x72506354u);
  }
  return result;
}
