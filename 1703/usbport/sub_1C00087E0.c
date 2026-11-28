/*
 * XREFs of sub_1C00087E0 @ 0x1C00087E0
 * Callers:
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C00087E0(__int64 a1, _DWORD *a2)
{
  ULONG_PTR v2; // r14
  PIRP Irp; // rax
  PIRP v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int32 v8; // ebx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v2);
  sub_1C0023700(a2, 0LL, 64LL);
  *a2 = 65600;
  a2[2] = -1;
  a2[3] = -1;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v2 + 1032) + 76LL) + 1, 0);
  v5 = Irp;
  if ( Irp )
  {
    v6 = *((_QWORD *)Irp + 23);
    *((_DWORD *)Irp + 12) = -1073741637;
    *(_WORD *)(v6 - 72) = 2331;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v7 = *((_QWORD *)v5 + 23);
    *(_QWORD *)(v7 - 16) = &sub_1C0021D90;
    *(_QWORD *)(v7 - 8) = &Event;
    *(_BYTE *)(v7 - 69) = -32;
    *(_QWORD *)(v6 - 64) = a2;
    v8 = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), v5);
    if ( v8 == 259 )
    {
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      v8 = *((_DWORD *)v5 + 12);
    }
    IoFreeIrp(v5);
  }
  else
  {
    return (unsigned __int32)-1073741670;
  }
  return v8;
}
