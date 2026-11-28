/*
 * XREFs of sub_18002A8D0 @ 0x18002A8D0
 * Callers:
 *     sub_18002BCF0 @ 0x18002BCF0 (sub_18002BCF0.c)
 * Callees:
 *     sub_18002F040 @ 0x18002F040 (sub_18002F040.c)
 */

_DWORD *__fastcall sub_18002A8D0(_DWORD *a1, char a2)
{
  a1[49] = -1073741823;
  sub_18002F040();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
