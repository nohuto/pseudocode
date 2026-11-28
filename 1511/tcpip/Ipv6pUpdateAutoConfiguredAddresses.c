/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddresses @ 0x1C0174D98
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01747A0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0026824 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddresses(
        __int64 a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *Src)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1 + 376, &LockHandle);
  Ipv6pUpdateAutoConfiguredAddressesUnderLock(a1, a2, a3, a4, a5, a6, Src);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
