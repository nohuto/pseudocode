/*
 * XREFs of TcpPortPropertyResetAllObjects @ 0x1C0118718
 * Callers:
 *     TcpStartConfigModule @ 0x1C00AAA50 (TcpStartConfigModule.c)
 *     TcpSetAllPortPropertyParameters @ 0x1C0118BD0 (TcpSetAllPortPropertyParameters.c)
 *     TcpStopConfigModule @ 0x1C0118E40 (TcpStopConfigModule.c)
 * Callees:
 *     <none>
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
  KeAcquireInStackQueuedSpinLock(&qword_1C01E5028, &LockHandle);
  while ( dword_1C01E5030 )
    ;
  if ( *(__int64 **)(qword_1C01E5B80 + 8) != &qword_1C01E5B80 )
    __fastfail(3u);
  P = (PVOID)qword_1C01E5B80;
  p_P = &qword_1C01E5B80;
  *(_QWORD *)(qword_1C01E5B80 + 8) = &P;
  qword_1C01E5B80 = (__int64)&P;
  v0 = qword_1C01E5B88;
  if ( p_P != &qword_1C01E5B80 || *(__int64 **)qword_1C01E5B88 != &qword_1C01E5B80 )
    __fastfail(3u);
  *(_QWORD *)qword_1C01E5B88 = &P;
  p_P = (__int64 *)v0;
  qword_1C01E5B88 = (__int64)&qword_1C01E5B80;
  qword_1C01E5B80 = (__int64)&qword_1C01E5B80;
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
