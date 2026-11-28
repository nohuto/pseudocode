/*
 * XREFs of sub_180007F00 @ 0x180007F00
 * Callers:
 *     sub_18002ACB0 @ 0x18002ACB0 (sub_18002ACB0.c)
 * Callees:
 *     sub_18002F040 @ 0x18002F040 (sub_18002F040.c)
 */

_DWORD *__fastcall sub_180007F00(_DWORD *a1, char a2)
{
  a1[45] = -1073741823;
  sub_18002F040();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
