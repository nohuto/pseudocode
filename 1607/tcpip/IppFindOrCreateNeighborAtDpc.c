/*
 * XREFs of IppFindOrCreateNeighborAtDpc @ 0x1C00A3AF8
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2FA0 (IpGetAllResolveNeighborParameters.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00A3A70 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00A3B60 (IppFindOrCreateNeighborUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateNeighborAtDpc(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 NeighborUnderLock; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLockAtDpcLevel(a1 + 288, &LockHandle);
  NeighborUnderLock = IppFindOrCreateNeighborUnderLock(a1, a2, a3, a4);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderLock;
}
