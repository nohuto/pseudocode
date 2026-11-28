/*
 * XREFs of sub_1805BE350 @ 0x1805BE350
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_1805C1C90 @ 0x1805C1C90 (sub_1805C1C90.c)
 */

_QWORD *__fastcall sub_1805BE350(_QWORD *a1, char a2)
{
  *a1 = &off_1806A3B08;
  a1[1] = off_1806A3DB8;
  sub_1805C1C90();
  sub_180008184(a1 + 65);
  sub_1801E312C((__int64)(a1 + 8));
  sub_180311CE4((__int64)(a1 + 5));
  *((_DWORD *)a1 + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
