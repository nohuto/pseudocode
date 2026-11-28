/*
 * XREFs of USBPORTBUSIF_ResumeRootHub @ 0x1C001C310
 * Callers:
 *     <none>
 * Callees:
 *     MPf_ResumeController @ 0x1C0004D70 (MPf_ResumeController.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000D534 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C000ECFC (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0019140 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x1C0019404 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     USBPORT_SendSynchronousUsbIoctlRequest @ 0x1C001C4C0 (USBPORT_SendSynchronousUsbIoctlRequest.c)
 *     USBPORT_Core_ResumeAllEndpoints @ 0x1C001C5D4 (USBPORT_Core_ResumeAllEndpoints.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001E440 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_ResumeRootHub(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // r14
  __int64 v3; // r15
  ULONG_PTR v4; // rsi
  KIRQL v5; // al
  __int64 v6; // rbp
  KIRQL v7; // al
  struct _KEVENT *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // edi
  KIRQL v14; // al
  __int64 v15; // rdx

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F445052u);
  v3 = *((_QWORD *)DeviceExtension + 2);
  v4 = *(_QWORD *)(v3 + 64);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4696));
  *(_DWORD *)(v4 + 1676) &= ~4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4696), v5);
  KeWaitForSingleObject(DeviceExtension + 1120, Executive, 0, 0, 0LL);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v4 + 16));
  USBPORT_Core_ResumeAllEndpoints(v3);
  v6 = (int)MPf_ResumeController(v4);
  DeviceExtension[1116] = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 2336));
  *(_DWORD *)(v4 + 1332) &= ~4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 2336), v7);
  KeReleaseSemaphore((PRKSEMAPHORE)DeviceExtension + 35, 16, 1, 0);
  v8 = (struct _KEVENT *)*((_QWORD *)DeviceExtension + 128);
  if ( (int)USBPORT_NeoReferenceDeviceHandle(*((_QWORD *)DeviceExtension + 2), v8, DeviceObject) >= 0 )
  {
    USBPORT_SetDevH_IdleReadyState(*((_QWORD *)DeviceExtension + 2), (ULONG_PTR)v8, 0);
    USBPORT_DereferenceDeviceHandle(*((_QWORD *)DeviceExtension + 2), v8, (__int64)DeviceObject, 0x44496361u, 0);
  }
  v9 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1213360450;
    *(_QWORD *)(v10 + 24) = v6;
  }
  if ( (_DWORD)v6 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4696));
    *(_DWORD *)(v4 + 1676) |= 0x40u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4696), v14);
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v4 + 1024));
    v11 = USBPORT_MiniportStatus_TO_NtStatus((unsigned int)v6, v15);
  }
  else
  {
    v11 = USBPORT_SendSynchronousUsbIoctlRequest(v3);
  }
  v12 = v11;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  return v12;
}
