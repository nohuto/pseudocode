/*
 * XREFs of USBPORT_PoRequestCompletionDx @ 0x1C00026F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetHcFdoPowerState @ 0x1C0003468 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000C9FC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000CB90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_PoRequestCompletionDx(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  KSPIN_LOCK *DeviceExtension; // rbx
  __int64 Status; // r15
  void *v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // bp
  __int64 IoRequestFromObject; // rbx

  DeviceExtension = (KSPIN_LOCK *)DeviceObject->DeviceExtension;
  Status = IoStatus->Status;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  v9 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v9 + 5) )
  {
    v10 = *((_QWORD *)v9 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v9 + 6) & *((_DWORD *)v9 + 8));
    *(_DWORD *)v10 = 2017687376;
    *(_QWORD *)(v10 + 8) = Status;
    *(_QWORD *)(v10 + 16) = *((int *)DeviceExtension + 110);
    *(_QWORD *)(v10 + 24) = PowerState.SystemState;
  }
  v11 = KeAcquireSpinLockRaiseToDpc(DeviceExtension + 689);
  if ( (int)Status < 0 )
  {
    if ( *((_DWORD *)DeviceExtension + 420) == 9 )
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 9LL, 13LL);
    KeReleaseSpinLock(DeviceExtension + 689, v11);
    Context->IoStatus.Status = Status;
  }
  else
  {
    if ( *((_DWORD *)DeviceExtension + 420) == 9 )
    {
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 1LL, 12LL);
      *((POWER_STATE *)DeviceExtension + 110) = PowerState;
    }
    KeReleaseSpinLock(DeviceExtension + 689, v11);
  }
  PoStartNextPowerIrp(Context);
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(DeviceObject, Context);
  IofCompleteRequest(Context, 0);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
}
