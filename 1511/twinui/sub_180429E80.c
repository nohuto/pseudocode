/*
 * XREFs of sub_180429E80 @ 0x180429E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 *     sub_1804211BC @ 0x1804211BC (sub_1804211BC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180429E80(_QWORD *a1, char a2)
{
  *a1 = &off_18068AB60;
  a1[1] = off_18068AB08;
  a1[2] = off_18068AB28;
  sub_1804211BC((__int64)a1, 0LL, 0LL);
  sub_180291CE4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
