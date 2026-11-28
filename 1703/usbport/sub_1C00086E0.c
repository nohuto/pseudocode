/*
 * XREFs of sub_1C00086E0 @ 0x1C00086E0
 * Callers:
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C00086E0(_DEVICE_OBJECT *DeviceObject)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v3; // rbx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v5; // rax
  _IRP *v6; // rdx
  __int64 v7; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  v1 = *((_QWORD *)DeviceObject + 8);
  sub_1C0014520(v1);
  v3 = v1 + 1376;
  sub_1C0023700(v3, 0LL, 64LL);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v5 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 7) = 0LL;
    *((_DWORD *)v5 + 12) = -1073741637;
    v7 = *((_QWORD *)v5 + 23);
    *(_QWORD *)(v7 - 40) = 0LL;
    *(_QWORD *)(v7 - 64) = &unk_1C0043800;
    *(_BYTE *)(v7 - 71) = 8;
    *(_DWORD *)(v7 - 56) = 65600;
    *(_QWORD *)(v7 - 48) = v3;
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
