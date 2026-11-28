/*
 * XREFs of sub_1800EBE70 @ 0x1800EBE70
 * Callers:
 *     sub_18012AFE0 @ 0x18012AFE0 (sub_18012AFE0.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1800EBE70(_DWORD *a1, char a2)
{
  *(_QWORD *)a1 = off_1805FE348;
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
