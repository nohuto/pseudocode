/*
 * XREFs of IppResetNeighbors @ 0x1C01581D0
 * Callers:
 *     IpSetAllNeighborParameters @ 0x1C0157590 (IpSetAllNeighborParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C008BAE0 (IppResetNeighborsUnderNSLock.c)
 */

void __fastcall IppResetNeighbors(_QWORD *a1, _LIST_ENTRY *a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock((__int64)(a1 + 36), &LockHandle);
  IppResetNeighborsUnderNSLock(a1, a2, 1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
