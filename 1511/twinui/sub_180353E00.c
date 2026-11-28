/*
 * XREFs of sub_180353E00 @ 0x180353E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

_QWORD *__fastcall sub_180353E00(_QWORD *a1, char a2)
{
  a1[4] = 0LL;
  *((_DWORD *)a1 + 5) = 0;
  *a1 = off_180677B68;
  sub_1800CE624(a1 + 3);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
