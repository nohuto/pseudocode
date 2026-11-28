/*
 * XREFs of IppMorphNeighborAtDpc @ 0x1C00046BC
 * Callers:
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0007024 (IppDeleteBroadcastAddressForRoute.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C006B784 (IppCreateBroadcastAddressForRoute.c)
 * Callees:
 *     IppResetNeighborUnderLock @ 0x1C00112E4 (IppResetNeighborUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006B3EC (IppFindNeighborUnderNSLock.c)
 */

void __fastcall IppMorphNeighborAtDpc(KSPIN_LOCK *a1, __int64 a2, int a3)
{
  KSPIN_LOCK *v3; // rbx
  __int64 NeighborUnderNSLock; // rax
  __int64 v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 36;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 36, &LockHandle);
  while ( *((_DWORD *)v3 + 2) )
    ;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, 0LL, a2);
  v8 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock && *(_DWORD *)(NeighborUnderNSLock + 36) != a3 )
  {
    *(_DWORD *)(NeighborUnderNSLock + 36) = a3;
    IppDereferenceNeighbor(NeighborUnderNSLock);
    IppResetNeighborUnderLock(v8, 0LL, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 20));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
