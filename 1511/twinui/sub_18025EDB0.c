/*
 * XREFs of sub_18025EDB0 @ 0x18025EDB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180249C20 @ 0x180249C20 (sub_180249C20.c)
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 */

_QWORD *__fastcall sub_18025EDB0(_QWORD *a1, char a2)
{
  *a1 = &off_180665470;
  a1[1] = off_180665450;
  a1[2] = off_180665508;
  sub_180249C20((__int64)a1, 0LL, 0LL);
  sub_180291CE4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
