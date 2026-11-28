/*
 * XREFs of USBPORT_PassIrp @ 0x1C000A340
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000DBA4 (USBPORT_FdoPnP.c)
 *     USBPORT_DispatchSystemControl @ 0x1C00207B4 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003CC24 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C0004CD8 (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

NTSTATUS __fastcall USBPORT_PassIrp(
        __int64 a1,
        int (__fastcall *a2)(_DEVICE_OBJECT *, _IRP *, void *),
        void *a3,
        char a4,
        char a5,
        char a6,
        _IRP *a7,
        __int64 a8)
{
  ULONG_PTR v8; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v13; // rcx
  char v14; // al

  v8 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v8);
  if ( a2 )
  {
    CurrentStackLocation = a7->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                           + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v13 = a7->Tail.Overlay.CurrentStackLocation;
    v14 = 0;
    if ( a4 )
      v14 = 64;
    v13[-1].Control = 0;
    v13[-1].Control = v14;
    v13[-1].CompletionRoutine = a2;
    v13[-1].Context = a3;
    if ( a5 )
      v13[-1].Control |= 0x80u;
    if ( a6 )
      v13[-1].Control |= 0x20u;
  }
  else
  {
    ++a7->CurrentLocation;
    ++a7->Tail.Overlay.CurrentStackLocation;
    if ( a8 )
      USBPORT_Core_UnlinkAndFreeIoRequest(a8, (__int64)a7);
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 1032), a7);
}
