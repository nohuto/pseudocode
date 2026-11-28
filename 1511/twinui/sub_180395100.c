/*
 * XREFs of sub_180395100 @ 0x180395100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

_QWORD *__fastcall sub_180395100(_QWORD *a1, char a2)
{
  *a1 = &off_18067D1D0;
  a1[1] = off_18067D278;
  a1[2] = off_18067D2B8;
  *((_DWORD *)a1 + 11) = -1073741823;
  sub_1800CA7D0(a1 + 4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
