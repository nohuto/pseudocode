/*
 * XREFs of sub_180411DC0 @ 0x180411DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 *     sub_1804211F4 @ 0x1804211F4 (sub_1804211F4.c)
 */

_QWORD *__fastcall sub_180411DC0(_QWORD *a1, char a2)
{
  *a1 = &off_1806884D8;
  a1[1] = off_1806884B8;
  a1[2] = off_180688570;
  sub_1804211F4(a1, 0LL, 0LL);
  sub_180291CE4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
