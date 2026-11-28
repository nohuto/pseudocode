/*
 * XREFs of sub_1C0003D94 @ 0x1C0003D94
 * Callers:
 *     sub_1C0003BE0 @ 0x1C0003BE0 (sub_1C0003BE0.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 */

__int64 __fastcall sub_1C0003D94(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rax
  _DEVICE_OBJECT *v3; // rsi
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  _IRP *v5; // rax
  NTSTATUS v6; // eax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  sub_1C0014520(*(_QWORD *)(a1 + 64));
  v2 = (_DEVICE_OBJECT *)sub_1C001CA8C(a1, 7LL);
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
    sub_1C001C9EC(a1, v3, 7LL);
  }
  else
  {
    return (unsigned __int32)-1073741810;
  }
  return Status;
}
