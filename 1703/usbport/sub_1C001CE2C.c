/*
 * XREFs of sub_1C001CE2C @ 0x1C001CE2C
 * Callers:
 *     sub_1C001CBD4 @ 0x1C001CBD4 (sub_1C001CBD4.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C001CE2C(_DEVICE_OBJECT *DeviceObject)
{
  int *v1; // rbx
  int *v3; // rbx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v5; // rax
  _IRP *v6; // rdx
  __int64 v7; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  v1 = (int *)*((_QWORD *)DeviceObject + 8);
  sub_1C0014520((ULONG_PTR)v1, *v1, 0x4F444648u);
  v3 = v1 + 360;
  sub_1C0023700(v3, 0LL, 72LL);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v5 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 7) = 0LL;
    *((_DWORD *)v5 + 12) = -1073741637;
    v7 = *((_QWORD *)v5 + 23) - 72LL;
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_QWORD *)(v7 + 8) = &unk_1C0043A48;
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
