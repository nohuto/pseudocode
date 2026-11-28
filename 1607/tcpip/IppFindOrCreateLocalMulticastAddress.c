/*
 * XREFs of IppFindOrCreateLocalMulticastAddress @ 0x1C00A80EC
 * Callers:
 *     IppCreateMulticastSessionState @ 0x1C00A7F24 (IppCreateMulticastSessionState.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0163DE0 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A8154 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddress(int a1, __int64 a2)
{
  unsigned int LocalMulticastAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a2 + 384, &LockHandle);
  LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock(a1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalMulticastAddressUnderLock;
}
