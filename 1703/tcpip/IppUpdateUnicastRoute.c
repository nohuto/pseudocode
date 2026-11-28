/*
 * XREFs of IppUpdateUnicastRoute @ 0x1C008CDC4
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1C00909B0 (Ipv4pInitializeSubInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C0090AF0 (Ipv6pInitializeSubInterface.c)
 *     Ipv4pAddressInterface @ 0x1C0090C20 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x1C0091020 (Ipv6pAddressInterface.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C00915F0 (Ipv4pUpdateDefaultGateway.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A6E0C (IppAddOrDeletePersistentRoutes.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0160F98 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C016FEB0 (IppUpdateAutoConfiguredRoute.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C008B67C (IppUpdateUnicastRouteUnderLock.c)
 */

__int64 __fastcall IppUpdateUnicastRoute(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9,
        const IN6_ADDR *a10)
{
  __int64 v10; // r15
  __int64 v11; // rbx
  unsigned int updated; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+78h] [rbp-30h] BYREF

  v10 = *(_QWORD *)a2;
  v11 = a2 + 384;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 384), &v19);
  while ( *(_DWORD *)(v11 + 8) )
    ;
  RtlAcquireScalableWriteLockAtDpcLevel(v10 + 192, &LockHandle);
  updated = IppUpdateUnicastRouteUnderLock(a1, (__int64 *)a2, a3, a4, a5, a6, a7, a8, a9, a10, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v19);
  return updated;
}
