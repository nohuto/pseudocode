/*
 * XREFs of sub_1C0021C9C @ 0x1C0021C9C
 * Callers:
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 * Callees:
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

void __fastcall sub_1C0021C9C(_DEVICE_OBJECT *DeviceObject)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)DeviceObject + 8);
  if ( !*(_BYTE *)(v1 + 5778) )
  {
    sub_1C0023700(v1 + 5384, 0LL, 64LL);
    *(_QWORD *)(v1 + 5416) = 0LL;
    *(_QWORD *)(v1 + 5424) = 0LL;
    *(_QWORD *)(v1 + 5432) = 0LL;
    *(_QWORD *)(v1 + 5392) = &off_1C004A000;
    *(_QWORD *)(v1 + 5400) = sub_1C0001970;
    *(_QWORD *)(v1 + 5408) = sub_1C0035750;
    *(_QWORD *)(v1 + 5440) = sub_1C0051110;
    *(_DWORD *)(v1 + 5384) = 3;
    if ( IoWMIRegistrationControl(DeviceObject, 1u) >= 0 )
      *(_BYTE *)(v1 + 5778) = 1;
  }
}
