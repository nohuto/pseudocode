/*
 * XREFs of PciDestroyDevice @ 0x1C0014984
 * Callers:
 *     PciBus_Remove @ 0x1C0010700 (PciBus_Remove.c)
 *     PciDevice_Remove @ 0x1C0012F20 (PciDevice_Remove.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C0015B40 (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1C0015B64 (ExpressDestroyPort.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallback @ 0x1C004B3F0 (ExpressBridgeUnregisterDeviceForAspmCallback.c)
 *     PciDebugDevicePowerCallbackDeregister @ 0x1C004C434 (PciDebugDevicePowerCallbackDeregister.c)
 *     PciRemoveDeviceFromChildList @ 0x1C004DE2C (PciRemoveDeviceFromChildList.c)
 *     ExpressBridgeSetAriEnable @ 0x1C004DEA4 (ExpressBridgeSetAriEnable.c)
 *     ExpressRemoveIntegratedPortFromRootComplex @ 0x1C004EA4C (ExpressRemoveIntegratedPortFromRootComplex.c)
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  __int64 v1; // rsi
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  _DWORD *v7; // rdi
  void (__fastcall *v8)(_QWORD); // rax
  _DEVICE_OBJECT *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 80);
  PciDebugDevicePowerCallbackDeregister();
  if ( *(_DWORD *)(a1 + 976) == 3 )
  {
    v3 = *(void **)(a1 + 872);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0x42696350u);
      *(_QWORD *)(a1 + 872) = 0LL;
    }
    v4 = *(void **)(a1 + 880);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x42696350u);
      *(_QWORD *)(a1 + 880) = 0LL;
    }
  }
  v5 = *(_QWORD *)(a1 + 144);
  if ( v5 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 32), &LockHandle);
    v6 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v6 + 24) == a1 )
      *(_QWORD *)(v6 + 24) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v7 = *(_DWORD **)(a1 + 136);
  if ( v7 )
  {
    if ( (unsigned int)(*v7 - 9) <= 1 )
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 136));
    ExpressBridgeUnregisterDeviceForAspmCallback(v7);
    ExpressDestroyPort(v7);
  }
  if ( *(_QWORD *)(a1 + 128) )
    ExpressDestroyCompatibilityPort();
  PciRemoveDeviceFromChildList(a1);
  if ( !*(_QWORD *)(v1 + 104) && (*(_DWORD *)(a1 + 1432) & 0x400000LL) != 0 )
    ExpressBridgeSetAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 96) + 672LL), 0LL);
  v8 = *(void (__fastcall **)(_QWORD))(a1 + 1368);
  if ( v8 )
    v8(*(_QWORD *)(a1 + 1352));
  v9 = *(_DEVICE_OBJECT **)(a1 + 64);
  *(_DWORD *)a1 = 57005;
  IoDeleteDevice(v9);
}
