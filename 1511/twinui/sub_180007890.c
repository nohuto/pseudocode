/*
 * XREFs of sub_180007890 @ 0x180007890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800079A0 @ 0x1800079A0 (sub_1800079A0.c)
 */

_DWORD *__fastcall sub_180007890(_DWORD *a1, char a2)
{
  sub_1800079A0(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
