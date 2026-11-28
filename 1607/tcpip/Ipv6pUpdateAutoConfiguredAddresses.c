/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddresses @ 0x1C0181FD8
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01819E0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C00262D0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddresses(
        __int64 a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1 + 384, &LockHandle);
  Ipv6pUpdateAutoConfiguredAddressesUnderLock(a1, a2, a3, a4, a5, a6, a7);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
