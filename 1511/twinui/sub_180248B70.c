/*
 * XREFs of sub_180248B70 @ 0x180248B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180249C20 @ 0x180249C20 (sub_180249C20.c)
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 */

_QWORD *__fastcall sub_180248B70(_QWORD *a1, char a2)
{
  *a1 = &off_1806645E0;
  a1[1] = off_1806645C0;
  a1[2] = off_180664588;
  sub_180249C20(a1, 0LL, 0LL);
  sub_180291CE4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
