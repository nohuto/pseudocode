/*
 * XREFs of sub_180464848 @ 0x180464848
 * Callers:
 *     sub_18016B4A0 @ 0x18016B4A0 (sub_18016B4A0.c)
 * Callees:
 *     sub_180463F44 @ 0x180463F44 (sub_180463F44.c)
 */

_QWORD *__fastcall sub_180464848(_QWORD *a1, char a2)
{
  sub_180463F44(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
