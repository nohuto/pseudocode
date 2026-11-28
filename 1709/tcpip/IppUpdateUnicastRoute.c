/*
 * XREFs of IppUpdateUnicastRoute @ 0x1C0006300
 * Callers:
 *     IppAddOrDeletePersistentRoutes @ 0x1C0005E10 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C0005FB0 (Ipv4pUpdateDefaultGateway.c)
 *     Ipv6pAddressInterface @ 0x1C0006450 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C0006800 (Ipv4pAddressInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C0006C00 (Ipv6pInitializeSubInterface.c)
 *     Ipv4pInitializeSubInterface @ 0x1C0006D30 (Ipv4pInitializeSubInterface.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C01693C8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C017AEB8 (IppUpdateAutoConfiguredRoute.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C006BA84 (IppUpdateUnicastRouteUnderLock.c)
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
  __int64 v10; // r15
  _QWORD *v11; // rbx
  int v12; // edi
  unsigned int updated; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+78h] [rbp-30h] BYREF

  v10 = *a2;
  v11 = a2 + 48;
  v12 = (int)a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2 + 48, &v19);
  while ( *((_DWORD *)v11 + 2) )
    ;
  RtlAcquireScalableWriteLockAtDpcLevel(v10 + 192, &LockHandle);
  updated = IppUpdateUnicastRouteUnderLock(a1, v12, a3, a4, a5, a6, a7, a8, a9, a10, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v19);
  return updated;
}
