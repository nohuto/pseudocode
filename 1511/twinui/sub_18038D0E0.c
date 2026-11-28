/*
 * XREFs of sub_18038D0E0 @ 0x18038D0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

_QWORD *__fastcall sub_18038D0E0(_QWORD *a1, char a2)
{
  *a1 = &off_18067CAC8;
  a1[1] = off_18067CA38;
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0(a1 + 3);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
