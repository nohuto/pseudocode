/*
 * XREFs of USBPORT_ProcessHcWakeIrp @ 0x1C0038804
 * Callers:
 *     USBPORT_FdoPowerIrp @ 0x1C0002B98 (USBPORT_FdoPowerIrp.c)
 * Callees:
 *     USBPORT_Core_FreeIoRequest @ 0x1C000C9FC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000CB90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003C1E8 (USBPORT_EtwWriteHcData2.c)
 */

__int64 __fastcall USBPORT_ProcessHcWakeIrp(__int64 a1, _IRP *a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  unsigned int v6; // ebx
  __int64 v7; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v9; // rcx
  __int64 v10; // r8
  PIRP Irp; // [rsp+58h] [rbp+18h] BYREF

  Irp = a2;
  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  *(_QWORD *)(v3 + 1832) = Irp;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 1864), 4, 2) == 3 )
  {
    *(_DWORD *)(v3 + 1864) = 7;
    USBPORT_Core_GetIoRequestFromObject(a1, (__int64)Irp);
    v6 = -1073741536;
    Irp->IoStatus.Status = -1073741536;
    USBPORT_EtwWriteHcData2(a1, &USBPORT_ETW_EVENT_DISPATCH_WAIT_WAKE, v7, &Irp, 8, &Irp->IoStatus);
    IofCompleteRequest(Irp, 0);
  }
  else
  {
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                           + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v9 = Irp->Tail.Overlay.CurrentStackLocation;
    v9[-1].Context = 0LL;
    v9[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBPORT_HcWakeIrp_Io_Completion;
    v9[-1].Control = -32;
    USBPORT_Core_GetIoRequestFromObject(a1, (__int64)Irp);
    USBPORT_EtwWriteHcData2(a1, &USBPORT_ETW_EVENT_DISPATCH_WAIT_WAKE, v10, &Irp, 8, &Irp->IoStatus);
    PoCallDriver(*(PDEVICE_OBJECT *)(v3 + 1032), Irp);
    v6 = 259;
  }
  USBPORT_Core_FreeIoRequest(a3);
  return v6;
}
