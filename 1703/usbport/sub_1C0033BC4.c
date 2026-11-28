/*
 * XREFs of sub_1C0033BC4 @ 0x1C0033BC4
 * Callers:
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0033BC4(PDEVICE_OBJECT DeviceObject, _BYTE *a2)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v5; // rax
  _IRP *v6; // rdx
  NTSTATUS Status; // ebx
  __int64 v8; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-49h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 v12; // [rsp+68h] [rbp-21h] BYREF
  __int64 v13; // [rsp+70h] [rbp-19h]
  void (__fastcall *v14)(__int64); // [rsp+80h] [rbp-9h]
  __int64 (__fastcall *v15)(__int64, int *); // [rsp+90h] [rbp+7h]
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
    *((_DWORD *)v5 + 12) = -1073741637;
    *((_QWORD *)v5 + 7) = 0LL;
    v8 = *((_QWORD *)v5 + 23);
    *(_QWORD *)(v8 - 64) = &unk_1C00442B0;
    *(_QWORD *)(v8 - 48) = &v12;
    *(_BYTE *)(v8 - 71) = 8;
    *(_DWORD *)(v8 - 56) = 65584;
    *(_QWORD *)(v8 - 40) = 0LL;
    Status = IofCallDriver(AttachedDeviceReference, v6);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( v12 >= 0x30u )
      {
        v16 = 24;
        v17 = 120LL;
        v18 = 0;
        v19 = 0;
        v20 = 780;
        v21 = 32;
        *a2 = v15(v13, &v16);
        Status = 0;
      }
      v14(v13);
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return (unsigned int)Status;
}
