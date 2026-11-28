/*
 * XREFs of IppUpdateUnicastRoute @ 0x1C008B6B4
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C008D480 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C008DA00 (Ipv4pAddressInterface.c)
 *     Ipv4pInitializeSubInterface @ 0x1C008DDE0 (Ipv4pInitializeSubInterface.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C008DF1C (Ipv4pUpdateDefaultGateway.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A7238 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv6pInitializeSubInterface @ 0x1C00A9200 (Ipv6pInitializeSubInterface.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0155014 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C015E2D4 (IppUpdateAutoConfiguredRoute.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C0088EF4 (IppUpdateUnicastRouteUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

__int64 __fastcall IppUpdateUnicastRoute(
        int a1,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9,
        IN6_ADDR *a10)
{
  PRTL_AVL_TABLE v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+78h] [rbp-20h] BYREF

  v10 = *a2;
  RtlAcquireWriteLock((__int64)(a2 + 47), &v17);
  RtlAcquireScalableWriteLockAtDpcLevel((__int64)&v10[1].FreeRoutine, &LockHandle);
  LODWORD(v10) = IppUpdateUnicastRouteUnderLock(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v17);
  return (unsigned int)v10;
}
