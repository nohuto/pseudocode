/*
 * XREFs of sub_180411CC0 @ 0x180411CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 *     sub_1804211BC @ 0x1804211BC (sub_1804211BC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180411CC0(_QWORD *a1, char a2)
{
  *a1 = &off_1806881E8;
  a1[1] = off_1806882B8;
  a1[2] = off_180688280;
  sub_1804211BC(a1, 0LL, 0LL);
  sub_180291CE4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
