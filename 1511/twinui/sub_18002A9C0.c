/*
 * XREFs of sub_18002A9C0 @ 0x18002A9C0
 * Callers:
 *     sub_18002BC20 @ 0x18002BC20 (sub_18002BC20.c)
 * Callees:
 *     sub_18002F040 @ 0x18002F040 (sub_18002F040.c)
 */

_DWORD *__fastcall sub_18002A9C0(_DWORD *a1, char a2)
{
  a1[51] = -1073741823;
  sub_18002F040();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
