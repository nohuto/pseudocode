/*
 * XREFs of USBPORTBUSIF_SuspendRootHub @ 0x1C0017C40
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C0001360 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C0009C70 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000B160 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C000C2D0 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000CAA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FlushController @ 0x1C001488C (USBPORT_Core_FlushController.c)
 *     MPf_SuspendController @ 0x1C0017774 (MPf_SuspendController.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001CC60 (USBPORT_NeoReferenceDeviceHandle.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTBUSIF_SuspendRootHub(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // r15
  ULONG_PTR v3; // r14
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  KIRQL v7; // al
  struct _KEVENT *v8; // rdi
  KIRQL v9; // al
  __int64 v10; // rax
  __int64 (__fastcall *v11)(_QWORD); // rax
  char v12; // al

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F445052u);
  v3 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  if ( (*(_DWORD *)(v3 + 1328) & 0x80u) != 0 )
    return (unsigned int)-1073741823;
  v4 = 0;
  if ( *(_DWORD *)(v3 + 4680) )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 64LL);
    if ( *(_QWORD *)(v5 + 40) )
    {
      v6 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v6 = 1213363539;
      *(_QWORD *)(v6 + 8) = DeviceObject;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
    }
    KeWaitForSingleObject(DeviceExtension + 1120, Executive, 0, 0, 0LL);
    DeviceExtension[1116] = 1;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 2336));
    *(_DWORD *)(v3 + 1332) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 2336), v7);
    USBPORT_Core_FlushController(*(_QWORD **)(v3 + 16));
    USBPORT_ProcessNeoStateChangeList(*(_QWORD *)(v3 + 16));
    MPf_SuspendController(v3, 1);
    USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v3 + 16));
    KeReleaseSemaphore((PRKSEMAPHORE)DeviceExtension + 35, 16, 1, 0);
    v8 = (struct _KEVENT *)*((_QWORD *)DeviceExtension + 128);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
    *(_DWORD *)(v3 + 1676) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v9);
    if ( (int)USBPORT_NeoReferenceDeviceHandle(*((_QWORD *)DeviceExtension + 2), v8, DeviceObject) >= 0 )
    {
      USBPORT_SetDevH_IdleReadyState(*((_QWORD *)DeviceExtension + 2), (ULONG_PTR)v8, 1);
      USBPORT_DereferenceDeviceHandle(*((_QWORD *)DeviceExtension + 2), v8, (__int64)DeviceObject, 0x44496361u, 0);
    }
    v10 = *(_QWORD *)(v3 + 1096);
    if ( *(_DWORD *)(v10 + 32) >= 0x136u && (v11 = *(__int64 (__fastcall **)(_QWORD))(v10 + 1048)) != 0LL )
      v12 = v11(*(_QWORD *)(v3 + 1088));
    else
      v12 = 0;
    if ( v12 == 1 )
      USBPORT_Ev_Rh_IntrEp_Invalidate(*((_QWORD *)DeviceExtension + 2));
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)3);
  }
  return v4;
}
