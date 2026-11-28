/*
 * XREFs of sub_1C0021F28 @ 0x1C0021F28
 * Callers:
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 * Callees:
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C0019B58 @ 0x1C0019B58 (sub_1C0019B58.c)
 */

__int64 __fastcall sub_1C0021F28(_DEVICE_OBJECT *DeviceObject, __int64 Irp, __int64 a3)
{
  __int64 v6; // rcx
  unsigned __int32 v7; // esi
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v7 = WmiSystemControl(
         (PWMILIB_CONTEXT)(*((_QWORD *)DeviceObject + 8) + 5384LL),
         DeviceObject,
         (PIRP)Irp,
         (PSYSCTL_IRP_DISPOSITION)&v9);
  if ( v9 )
  {
    if ( v9 == 1 )
      sub_1C0016E1C(v6, Irp, a3, *(_DWORD *)(Irp + 48), *(_QWORD *)(Irp + 56));
    else
      return (unsigned __int32)sub_1C0019B58((__int64)DeviceObject, 0LL, 0LL, 1, 1, 1, Irp, a3);
  }
  else
  {
    sub_1C0018BF0(*(_QWORD *)(a3 + 16), Irp);
    sub_1C0017004(a3);
  }
  return v7;
}
