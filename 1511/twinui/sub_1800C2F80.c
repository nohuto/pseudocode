/*
 * XREFs of sub_1800C2F80 @ 0x1800C2F80
 * Callers:
 *     sub_1800F9960 @ 0x1800F9960 (sub_1800F9960.c)
 * Callees:
 *     sub_18009EE84 @ 0x18009EE84 (sub_18009EE84.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FCE2C @ 0x1800FCE2C (sub_1800FCE2C.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 */

_DWORD *__fastcall sub_1800C2F80(_DWORD *a1, char a2)
{
  sub_1800FCE2C(a1 + 44);
  sub_1800CA7D0(a1 + 42);
  sub_1800FCF00(a1 + 40);
  a1[39] = -1073741823;
  sub_18009EE84((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
