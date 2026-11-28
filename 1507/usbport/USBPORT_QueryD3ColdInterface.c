/*
 * XREFs of USBPORT_QueryD3ColdInterface @ 0x1C00185E8
 * Callers:
 *     USBPORT_RuntimePMRegister @ 0x1C0018398 (USBPORT_RuntimePMRegister.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00217C0 (memset.c)
 */

__int64 __fastcall USBPORT_QueryD3ColdInterface(PDEVICE_OBJECT DeviceObject)
{
  int *DeviceExtension; // rbx
  void *v3; // rbx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v5; // rax
  _IRP *v6; // rdx
  __int64 v7; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *DeviceExtension, 0x4F444648u);
  v3 = DeviceExtension + 360;
  memset(v3, 0, 0x48uLL);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v5 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v6 = v5;
  if ( v5 )
  {
    v5->IoStatus.Information = 0LL;
    v5->IoStatus.Status = -1073741637;
    v7 = (__int64)&v5->Tail.Overlay.CurrentStackLocation[-1];
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_QWORD *)(v7 + 8) = &GUID_D3COLD_SUPPORT_INTERFACE;
    *(_BYTE *)(v7 + 1) = 8;
    *(_DWORD *)(v7 + 16) = 65608;
    *(_QWORD *)(v7 + 24) = v3;
    Status = IofCallDriver(AttachedDeviceReference, v6);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return Status;
}
