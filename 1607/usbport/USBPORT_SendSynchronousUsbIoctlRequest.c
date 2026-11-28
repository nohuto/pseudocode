/*
 * XREFs of USBPORT_SendSynchronousUsbIoctlRequest @ 0x1C001C4C0
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C001C310 (USBPORTBUSIF_ResumeRootHub.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C000AFE4 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C000D03C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SendSynchronousUsbIoctlRequest(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rax
  _DEVICE_OBJECT *v3; // rsi
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  _IRP *v5; // rax
  NTSTATUS v6; // eax
  unsigned int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v2 = (_DEVICE_OBJECT *)USBPORT_RefRootHubPdo(a1, 7u);
  v3 = v2;
  if ( v2 )
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(v2);
    if ( AttachedDeviceReference )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v5 = IoBuildDeviceIoControlRequest(0x220FA3u, AttachedDeviceReference, 0LL, 0, 0LL, 0, 1u, &Event, &IoStatusBlock);
      if ( v5 )
      {
        v6 = IofCallDriver(AttachedDeviceReference, v5);
        Status = v6;
        if ( v6 == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          Status = IoStatusBlock.Status;
        }
        else
        {
          IoStatusBlock.Status = v6;
        }
        ObfDereferenceObject(AttachedDeviceReference);
      }
      else
      {
        ObfDereferenceObject(AttachedDeviceReference);
        Status = -1073741670;
      }
    }
    else
    {
      Status = -1073741810;
    }
    USBPORT_DerefRootHubPdo(a1, v3, 7);
  }
  else
  {
    return (unsigned int)-1073741810;
  }
  return Status;
}
