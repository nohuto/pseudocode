/*
 * XREFs of USBPORTBUSIF_ResumeRootHub @ 0x1C0004B90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SendSynchronousUsbIoctlRequest @ 0x1C0004D40 (USBPORT_SendSynchronousUsbIoctlRequest.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x1C000897C (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C0009CE4 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000B160 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C000C2D0 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     MPf_ResumeController @ 0x1C001A784 (MPf_ResumeController.c)
 *     USBPORT_Core_ResumeAllEndpoints @ 0x1C001A8E8 (USBPORT_Core_ResumeAllEndpoints.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001CC60 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_ResumeRootHub(PDEVICE_OBJECT DeviceObject)
{
  struct _KSEMAPHORE *DeviceExtension; // r14
  _LIST_ENTRY *Blink; // r15
  ULONG_PTR Flink; // rsi
  KIRQL v5; // al
  __int64 v6; // rbp
  KIRQL v7; // al
  __int64 v8; // rdi
  _LIST_ENTRY *v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // edi
  KIRQL v14; // al
  int v15; // [rsp+20h] [rbp-38h]

  DeviceExtension = (struct _KSEMAPHORE *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  Blink = DeviceExtension->Header.WaitListHead.Blink;
  Flink = (ULONG_PTR)Blink[4].Flink;
  USBPORT_AssertSig(Flink);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Flink + 4696));
  *(_DWORD *)(Flink + 1676) &= ~4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(Flink + 4696), v5);
  KeWaitForSingleObject(&DeviceExtension[35], Executive, 0, 0, 0LL);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(Flink + 16));
  USBPORT_Core_ResumeAllEndpoints(Blink);
  v6 = (int)MPf_ResumeController(Flink);
  *((_BYTE *)&DeviceExtension[34].Limit + 4) = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Flink + 2336));
  *(_DWORD *)(Flink + 1332) &= ~4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(Flink + 2336), v7);
  KeReleaseSemaphore(DeviceExtension + 35, 16, 1, 0);
  v8 = *(_QWORD *)&DeviceExtension[32].Header.Lock;
  v15 = 1145660257;
  if ( (int)USBPORT_NeoReferenceDeviceHandle(DeviceExtension->Header.WaitListHead.Blink, v8, DeviceObject) >= 0 )
  {
    USBPORT_SetDevH_IdleReadyState(DeviceExtension->Header.WaitListHead.Blink, v8, 0LL);
    LOBYTE(v15) = 0;
    USBPORT_DereferenceDeviceHandle(DeviceExtension->Header.WaitListHead.Blink, v8, DeviceObject, 1145660257LL, v15);
  }
  v9 = Blink[4].Flink;
  if ( v9[2].Blink )
  {
    v10 = (__int64)&v9[2].Blink[2
                              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)&v9[1].Blink) & (__int64)v9[2].Flink)];
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1213360450;
    *(_QWORD *)(v10 + 24) = v6;
  }
  if ( (_DWORD)v6 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Flink + 4696));
    *(_DWORD *)(Flink + 1676) |= 0x40u;
    KeReleaseSpinLock((PKSPIN_LOCK)(Flink + 4696), v14);
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(Flink + 1024));
    v11 = USBPORT_MiniportStatus_TO_NtStatus((unsigned int)v6);
  }
  else
  {
    v11 = USBPORT_SendSynchronousUsbIoctlRequest(Blink);
  }
  v12 = v11;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  return v12;
}
