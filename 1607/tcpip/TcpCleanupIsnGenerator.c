/*
 * XREFs of TcpCleanupIsnGenerator @ 0x1C01275B4
 * Callers:
 *     TcpInitializeAf @ 0x1C00AF510 (TcpInitializeAf.c)
 *     TcpCleanupAf @ 0x1C012E190 (TcpCleanupAf.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 */

void __fastcall TcpCleanupIsnGenerator(_QWORD *P)
{
  _QWORD *v2; // rcx
  PVOID *v3; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock((__int64)&AfIsnLock, &LockHandle);
  v2 = (_QWORD *)*P;
  v3 = (PVOID *)P[1];
  if ( *(_QWORD **)(*P + 8LL) != P || *v3 != P )
    __fastfail(3u);
  *v3 = v2;
  v2[1] = v3;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NetioFreeOpaquePerProcessorContext(P[3], 0LL);
  ExFreePoolWithTag(P, 0);
}
