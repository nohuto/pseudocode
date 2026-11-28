/*
 * XREFs of IppResetNeighborsAtDpc @ 0x1C0158218
 * Callers:
 *     IppUpdateInterface @ 0x1C0086814 (IppUpdateInterface.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C008BAE0 (IppResetNeighborsUnderNSLock.c)
 */

void __fastcall IppResetNeighborsAtDpc(_QWORD *a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLockAtDpcLevel((__int64)(a1 + 36), &LockHandle);
  IppResetNeighborsUnderNSLock(a1, 0LL, 0);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
