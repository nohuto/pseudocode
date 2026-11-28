/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C0159678
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01596D4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressAtDpc(int a1, _QWORD *a2)
{
  unsigned int LocalEphemeralAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLockAtDpcLevel(*a2 + 1664LL, &LockHandle);
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock(a1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return LocalEphemeralAddressUnderLock;
}
