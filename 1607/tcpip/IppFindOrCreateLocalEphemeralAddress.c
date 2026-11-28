/*
 * XREFs of IppFindOrCreateLocalEphemeralAddress @ 0x1C016494C
 * Callers:
 *     IpNlpValidateLocalAddress @ 0x1C001B3B0 (IpNlpValidateLocalAddress.c)
 *     IpNlpReferenceLocalAddress @ 0x1C00649B0 (IpNlpReferenceLocalAddress.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01649A8 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddress(int a1, _QWORD *a2)
{
  unsigned int LocalEphemeralAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(*a2 + 1664LL, &LockHandle);
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock(a1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalEphemeralAddressUnderLock;
}
