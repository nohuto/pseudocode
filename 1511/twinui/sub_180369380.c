/*
 * XREFs of sub_180369380 @ 0x180369380
 * Callers:
 *     sub_1803693D0 @ 0x1803693D0 (sub_1803693D0.c)
 *     sub_180369450 @ 0x180369450 (sub_180369450.c)
 *     sub_1803694D0 @ 0x1803694D0 (sub_1803694D0.c)
 *     sub_1803750A0 @ 0x1803750A0 (sub_1803750A0.c)
 * Callees:
 *     sub_180369724 @ 0x180369724 (sub_180369724.c)
 *     sub_18036D5C4 @ 0x18036D5C4 (sub_18036D5C4.c)
 */

__int64 __fastcall sub_180369380(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // eax
  unsigned int v6; // r8d
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = -1;
  v5 = sub_180369724(a1 + 24, &v8);
  v6 = v5;
  if ( v5 >= 0 )
    sub_18036D5C4(a1, (unsigned int)*a3, (unsigned int)v5);
  return v6;
}
