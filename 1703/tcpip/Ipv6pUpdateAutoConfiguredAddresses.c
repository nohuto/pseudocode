/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddresses @ 0x1C0188154
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0187ABC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004F0C0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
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
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v7 = a1 + 384;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  Ipv6pUpdateAutoConfiguredAddressesUnderLock(a1, a2, a3, a4, a5, a6, Src);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
