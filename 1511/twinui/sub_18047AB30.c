/*
 * XREFs of sub_18047AB30 @ 0x18047AB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 *     sub_1804211BC @ 0x1804211BC (sub_1804211BC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18047AB30(_QWORD *a1, char a2)
{
  *a1 = &off_180693D80;
  a1[1] = off_180693E18;
  a1[2] = off_180693D48;
  sub_1804211BC((__int64)a1, 0LL, 0LL);
  sub_180291CE4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
