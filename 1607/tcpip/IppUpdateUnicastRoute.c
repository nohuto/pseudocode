/*
 * XREFs of IppUpdateUnicastRoute @ 0x1C009B670
 * Callers:
 *     IppAddOrDeletePersistentRoutes @ 0x1C0091CD8 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C009B4B0 (Ipv4pUpdateDefaultGateway.c)
 *     Ipv4pAddressInterface @ 0x1C009D820 (Ipv4pAddressInterface.c)
 *     Ipv4pInitializeSubInterface @ 0x1C009DBF0 (Ipv4pInitializeSubInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C009F950 (Ipv6pInitializeSubInterface.c)
 *     Ipv6pAddressInterface @ 0x1C009FA80 (Ipv6pAddressInterface.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C015EFB8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C016A860 (IppUpdateAutoConfiguredRoute.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00A9E64 (IppUpdateUnicastRouteUnderLock.c)
 */

__int64 __fastcall IppUpdateUnicastRoute(
        int a1,
        __int64 *a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // rbx
  int v12; // r14d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+78h] [rbp-20h] BYREF

  v10 = *a2;
  v12 = (int)a2;
  RtlAcquireWriteLock((__int64)(a2 + 48), &v17);
  RtlAcquireScalableWriteLockAtDpcLevel(v10 + 192, &LockHandle);
  LODWORD(v10) = IppUpdateUnicastRouteUnderLock(a1, v12, a3, a4, a5, a6, a7, a8, a9, a10, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v17);
  return (unsigned int)v10;
}
