/*
 * XREFs of PciSendIoctl @ 0x1C003D8C8
 * Callers:
 *     PciGetHPXParameters @ 0x1C0005960 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0005B8C (PciGetHPPParameters.c)
 *     PciIsHotplugInD3Supported @ 0x1C0031484 (PciIsHotplugInD3Supported.c)
 *     PciSlotPresentInParentMethod @ 0x1C004F1C4 (PciSlotPresentInParentMethod.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendIoctl(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rax
  _DEVICE_OBJECT *v11; // rdi
  _IRP *v12; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v11 = AttachedDeviceReference;
  if ( AttachedDeviceReference )
  {
    v12 = IoBuildDeviceIoControlRequest(
            IoControlCode,
            AttachedDeviceReference,
            InputBuffer,
            InputBufferLength,
            OutputBuffer,
            OutputBufferLength,
            0,
            &Object,
            &IoStatusBlock);
    if ( v12 )
    {
      Status = IofCallDriver(v11, v12);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
    }
    else
    {
      Status = -1073741670;
    }
    ObfDereferenceObject(v11);
  }
  else
  {
    return (unsigned __int32)-1073741811;
  }
  return Status;
}
