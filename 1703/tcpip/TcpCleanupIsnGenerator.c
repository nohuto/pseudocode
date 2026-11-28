/*
 * XREFs of TcpCleanupIsnGenerator @ 0x1C012699C
 * Callers:
 *     TcpInitializeAf @ 0x1C00A5F40 (TcpInitializeAf.c)
 *     TcpCleanupAf @ 0x1C012C440 (TcpCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpCleanupIsnGenerator(_QWORD *P)
{
  _QWORD *v2; // rcx
  PVOID *v3; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock(&AfIsnLock, &LockHandle);
  while ( dword_1C01E4408 )
    ;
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
