/*
 * XREFs of USBPORT_PoRequestCompletionD0 @ 0x1C0001B80
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_QueuePowerWorker @ 0x1C0001E9C (USBPORT_QueuePowerWorker.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1C0003468 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_ResumeDM_Timer @ 0x1C0003AD0 (USBPORT_ResumeDM_Timer.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000C9FC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000CB90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_InvalidateController @ 0x1C001E150 (USBPORT_InvalidateController.c)
 *     MPf_TakePortControl @ 0x1C00210D0 (MPf_TakePortControl.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00382F0 (USBPORT_CompleteHubPdoWaitWake.c)
 */

void __fastcall USBPORT_PoRequestCompletionD0(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int *DeviceExtension; // rdi
  __int64 Status; // rbx
  void *v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // al
  KIRQL v12; // r15
  KIRQL v13; // al
  void (__fastcall *v14)(_QWORD); // rax
  int v15; // eax
  KIRQL v16; // bl
  __int64 IoRequestFromObject; // rbx
  _QWORD v18[5]; // [rsp+20h] [rbp-28h] BYREF

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  Status = IoStatus->Status;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  v9 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v9 + 5) )
  {
    v10 = *((_QWORD *)v9 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v9 + 6) & *((_DWORD *)v9 + 8));
    *(_DWORD *)v10 = 809727824;
    *(_QWORD *)(v10 + 8) = Status;
    *(_QWORD *)(v10 + 16) = DeviceExtension[110];
    *(_QWORD *)(v10 + 24) = PowerState.SystemState;
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
  v12 = v11;
  if ( (int)Status < 0 )
  {
    if ( DeviceExtension[420] == 3 )
    {
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 11LL, 4LL);
      DeviceExtension[1376] = Status;
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1370), 0, 0);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1364), 0, 0);
      USBPORT_CompleteHubPdoWaitWake(DeviceObject, (unsigned int)Status);
      USBPORT_InvalidateController(DeviceObject);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v11);
    }
    if ( DeviceExtension[441] )
      return;
    Context->IoStatus.Status = Status;
LABEL_22:
    if ( !DeviceExtension[441] )
    {
      PoStartNextPowerIrp(Context);
      IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(DeviceObject, Context);
      IofCompleteRequest(Context, 0);
      USBPORT_Core_FreeIoRequest(IoRequestFromObject);
    }
    return;
  }
  if ( DeviceExtension[420] != 3 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v11);
    goto LABEL_22;
  }
  USBPORT_SetHcFdoPowerState(DeviceObject, Context, 4LL, 3LL);
  KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 292);
  DeviceExtension[333] &= ~2u;
  KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 292, v13);
  USBPORT_ResumeDM_Timer(DeviceObject);
  if ( (DeviceExtension[332] & 1) != 0 )
  {
    v18[0] = 0LL;
    v18[1] = *((_QWORD *)DeviceExtension + 236);
    LODWORD(v18[0]) = 1;
    IoReportInterruptActive(v18);
  }
  v14 = *(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 137) + 608LL);
  if ( v14 )
    v14(*((_QWORD *)DeviceExtension + 136));
  if ( (DeviceExtension[330] & 0x10) != 0 )
    MPf_TakePortControl(DeviceExtension);
  v15 = DeviceExtension[419];
  DeviceExtension[110] = 1;
  if ( (v15 & 8) != 0 )
    USBPORT_CompleteHubPdoWaitWake(DeviceObject, 0LL);
  if ( (USBPORT_QueuePowerWorker(DeviceObject) & 0xC0000000) == 0xC0000000 )
  {
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
    USBPORT_SetHcFdoPowerState(DeviceObject, Context, 12LL, 27LL);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v16);
    KeSetEvent((PRKEVENT)(DeviceExtension + 1370), 0, 0);
    KeSetEvent((PRKEVENT)(DeviceExtension + 1364), 0, 0);
    goto LABEL_22;
  }
}
