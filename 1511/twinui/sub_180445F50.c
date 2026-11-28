/*
 * XREFs of sub_180445F50 @ 0x180445F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180445AD8 @ 0x180445AD8 (sub_180445AD8.c)
 */

_DWORD *__fastcall sub_180445F50(_DWORD *a1, char a2)
{
  sub_180445AD8((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
