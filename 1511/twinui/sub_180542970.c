/*
 * XREFs of sub_180542970 @ 0x180542970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

_QWORD *__fastcall sub_180542970(_QWORD *a1, char a2)
{
  *a1 = off_18069F838;
  a1[1] = off_18069F818;
  a1[2] = off_18069F860;
  a1[3] = off_18069F910;
  sub_180008184(a1 + 9);
  *((_DWORD *)a1 + 13) = -1073741823;
  sub_1800CA7D0(a1 + 5);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
