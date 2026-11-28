/*
 * XREFs of IppMorphNeighborAtDpc @ 0x1C008C480
 * Callers:
 *     IppDeleteBroadcastAddressForRoute @ 0x1C008E444 (IppDeleteBroadcastAddressForRoute.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C008E540 (IppCreateBroadcastAddressForRoute.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C00266B8 (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppResetNeighborUnderLock @ 0x1C008BBA0 (IppResetNeighborUnderLock.c)
 */

void __fastcall IppMorphNeighborAtDpc(__int64 a1, const void *a2, int a3)
{
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLockAtDpcLevel(a1 + 288, &LockHandle);
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, 0LL, a2);
  v7 = (__int64)NeighborUnderNSLock;
  if ( NeighborUnderNSLock && *((_DWORD *)NeighborUnderNSLock + 9) != a3 )
  {
    *((_DWORD *)NeighborUnderNSLock + 9) = a3;
    IppDereferenceNeighbor((__int64)NeighborUnderNSLock);
    IppResetNeighborUnderLock(v7, 0, 0);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 4LL));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
