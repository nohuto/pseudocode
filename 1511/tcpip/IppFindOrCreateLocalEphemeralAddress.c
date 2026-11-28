/*
 * XREFs of IppFindOrCreateLocalEphemeralAddress @ 0x1C015961C
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C005D4A0 (IpNlpReferenceLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1C007A2D0 (IpNlpValidateLocalAddress.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01596D4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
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
