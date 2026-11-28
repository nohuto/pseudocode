/*
 * XREFs of sub_180049C30 @ 0x180049C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180052390 @ 0x180052390 (sub_180052390.c)
 */

_DWORD *__fastcall sub_180049C30(_DWORD *a1, char a2)
{
  sub_180052390(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
