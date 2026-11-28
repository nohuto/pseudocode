/*
 * XREFs of EQoSDeleteAppName @ 0x1C0151FE0
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C00BDE3C (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0152834 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpCleanupScratchTable @ 0x1C01F436C (EQoSpCleanupScratchTable.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C01F4500 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 */

void __fastcall EQoSDeleteAppName(_QWORD *P)
{
  char v2; // di
  _QWORD *v3; // rcx
  PVOID *v4; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  RtlAcquireWriteLock((__int64)&EQoSAppNameCacheListLock, &LockHandle);
  if ( !*((_DWORD *)P + 4) )
  {
    v3 = (_QWORD *)*P;
    v4 = (PVOID *)P[1];
    if ( *(_QWORD **)(*P + 8LL) != P || *v4 != P )
      __fastfail(3u);
    *v4 = v3;
    v2 = 1;
    v3[1] = v4;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
    ExFreePoolWithTag(P, 0x6E415145u);
}
