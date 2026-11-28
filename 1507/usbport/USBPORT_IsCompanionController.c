/*
 * XREFs of USBPORT_IsCompanionController @ 0x1C0031BF0
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00168C4 (USBPORT_StartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_IsCompanionController(PDEVICE_OBJECT DeviceObject, _BYTE *a2)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v5; // rax
  _IRP *v6; // rdx
  NTSTATUS Status; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int16 v11; // [rsp+50h] [rbp-39h] BYREF
  __int64 v12; // [rsp+58h] [rbp-31h]
  void (__fastcall *v13)(__int64); // [rsp+68h] [rbp-21h]
  __int64 (__fastcall *v14)(__int64, int *); // [rsp+78h] [rbp-11h]
  struct _KEVENT Event; // [rsp+80h] [rbp-9h] BYREF
  int v16; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+9Ch] [rbp+13h]
  char v18; // [rsp+A4h] [rbp+1Bh]
  int v19; // [rsp+A6h] [rbp+1Dh]
  __int16 v20; // [rsp+AAh] [rbp+21h]
  char v21; // [rsp+ACh] [rbp+23h]

  *a2 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v5 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v6 = v5;
  if ( v5 )
  {
    v5->IoStatus.Status = -1073741637;
    v5->IoStatus.Information = 0LL;
    CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)&GUID_PCI_DEVICE_PRESENT_INTERFACE;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (__int64)&v11;
    CurrentStackLocation[-1].MinorFunction = 8;
    CurrentStackLocation[-1].Parameters.Create.Options = 65584;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    Status = IofCallDriver(AttachedDeviceReference, v6);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( v11 >= 0x30u )
      {
        v16 = 24;
        v17 = 120LL;
        v18 = 0;
        v19 = 0;
        v20 = 780;
        v21 = 32;
        *a2 = v14(v12, &v16);
        Status = 0;
      }
      v13(v12);
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return (unsigned int)Status;
}
