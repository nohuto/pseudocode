/*
 * XREFs of sub_1805C3520 @ 0x1805C3520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_1805C4430 @ 0x1805C4430 (sub_1805C4430.c)
 */

_QWORD *__fastcall sub_1805C3520(_QWORD *a1, char a2)
{
  *a1 = off_1806A4ED8;
  a1[1] = off_1806A4020;
  a1[2] = off_1806A42C8;
  a1[3] = off_1806A4530;
  sub_1805C4430();
  sub_180311CE4((__int64)(a1 + 6));
  *((_DWORD *)a1 + 9) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
