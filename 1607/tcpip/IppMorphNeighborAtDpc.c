/*
 * XREFs of IppMorphNeighborAtDpc @ 0x1C00B1934
 * Callers:
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00B16B8 (IppDeleteBroadcastAddressForRoute.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C00B17B4 (IppCreateBroadcastAddressForRoute.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00281A8 (IppFindNeighborUnderNSLock.c)
 *     IppResetNeighborUnderLock @ 0x1C00A28F8 (IppResetNeighborUnderLock.c)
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
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
