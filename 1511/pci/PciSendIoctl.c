/*
 * XREFs of PciSendIoctl @ 0x1C0037D08
 * Callers:
 *     PciGetHPXParameters @ 0x1C0005E50 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0006078 (PciGetHPPParameters.c)
 *     PciSlotPresentInParentMethod @ 0x1C004969C (PciSlotPresentInParentMethod.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendIoctl(
        PDEVICE_OBJECT DeviceObject,
        __int64 a2,
        void *a3,
        __int64 a4,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rax
  _DEVICE_OBJECT *v9; // rdi
  _IRP *v10; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v9 = AttachedDeviceReference;
  if ( AttachedDeviceReference )
  {
    v10 = IoBuildDeviceIoControlRequest(
            0x32C004u,
            AttachedDeviceReference,
            a3,
            8u,
            OutputBuffer,
            OutputBufferLength,
            0,
            &Event,
            &IoStatusBlock);
    if ( v10 )
    {
      Status = IofCallDriver(v9, v10);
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
    ObfDereferenceObject(v9);
  }
  else
  {
    return (unsigned __int32)-1073741811;
  }
  return Status;
}
