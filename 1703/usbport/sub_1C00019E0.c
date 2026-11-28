/*
 * XREFs of sub_1C00019E0 @ 0x1C00019E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001A3C @ 0x1C0001A3C (sub_1C0001A3C.c)
 *     sub_1C00025F8 @ 0x1C00025F8 (sub_1C00025F8.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C00019E0(_DEVICE_OBJECT *DeviceObject, _IRP *Irp)
{
  __int64 v2; // rbx

  v2 = *((_QWORD *)Irp + 23);
  sub_1C0014520(*((_QWORD *)DeviceObject + 8));
  if ( *(_DWORD *)(v2 + 24) == 1 )
    return sub_1C0001A3C(DeviceObject, Irp);
  else
    return sub_1C00025F8(DeviceObject, Irp);
}
