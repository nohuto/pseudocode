/*
 * XREFs of USBPORTBUSIF_SuspendRootHub @ 0x1C0007CA0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C0001360 (USBPORT_ProcessNeoStateChangeList.c)
 *     MPf_SuspendController @ 0x1C000803C (MPf_SuspendController.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C000BC24 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_Core_FlushController @ 0x1C000BD48 (USBPORT_Core_FlushController.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C000E1D0 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000E8B4 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0016940 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001DDD0 (USBPORT_NeoReferenceDeviceHandle.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTBUSIF_SuspendRootHub(PDEVICE_OBJECT DeviceObject)
{
  struct _KSEMAPHORE *DeviceExtension; // r15
  ULONG_PTR Flink; // r14
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  KIRQL v7; // al
  __int64 v8; // rdi
  KIRQL v9; // al
  __int64 v10; // rax
  __int64 (__fastcall *v11)(_QWORD); // rax
  char v12; // al
  int Timeout; // [rsp+20h] [rbp-28h]

  DeviceExtension = (struct _KSEMAPHORE *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  Flink = (ULONG_PTR)DeviceExtension->Header.WaitListHead.Blink[4].Flink;
  USBPORT_AssertSig(Flink);
  if ( (*(_DWORD *)(Flink + 1328) & 0x80u) != 0 )
    return (unsigned int)-1073741823;
  v4 = 0;
  if ( *(_DWORD *)(Flink + 4680) )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v5 = *(_QWORD *)(*(_QWORD *)(Flink + 16) + 64LL);
    if ( *(_QWORD *)(v5 + 40) )
    {
      v6 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v6 = 1213363539;
      *(_QWORD *)(v6 + 8) = DeviceObject;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
    }
    KeWaitForSingleObject(&DeviceExtension[35], Executive, 0, 0, 0LL);
    *((_BYTE *)&DeviceExtension[34].Limit + 4) = 1;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Flink + 2336));
    *(_DWORD *)(Flink + 1332) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(Flink + 2336), v7);
    USBPORT_Core_FlushController(*(_QWORD *)(Flink + 16));
    USBPORT_ProcessNeoStateChangeList(*(_QWORD *)(Flink + 16));
    MPf_SuspendController(Flink);
    USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(Flink + 16));
    KeReleaseSemaphore(DeviceExtension + 35, 16, 1, 0);
    v8 = *(_QWORD *)&DeviceExtension[32].Header.Lock;
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Flink + 4696));
    *(_DWORD *)(Flink + 1676) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(Flink + 4696), v9);
    Timeout = 1145660257;
    if ( (int)USBPORT_NeoReferenceDeviceHandle(DeviceExtension->Header.WaitListHead.Blink, v8, DeviceObject) >= 0 )
    {
      USBPORT_SetDevH_IdleReadyState(DeviceExtension->Header.WaitListHead.Blink, v8, 1LL);
      LOBYTE(Timeout) = 0;
      USBPORT_DereferenceDeviceHandle(
        DeviceExtension->Header.WaitListHead.Blink,
        v8,
        DeviceObject,
        1145660257LL,
        Timeout);
    }
    v10 = *(_QWORD *)(Flink + 1096);
    if ( *(_DWORD *)(v10 + 32) >= 0x136u && (v11 = *(__int64 (__fastcall **)(_QWORD))(v10 + 1048)) != 0LL )
      v12 = v11(*(_QWORD *)(Flink + 1088));
    else
      v12 = 0;
    if ( v12 == 1 )
      USBPORT_Ev_Rh_IntrEp_Invalidate(DeviceExtension->Header.WaitListHead.Blink);
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)3);
  }
  return v4;
}
