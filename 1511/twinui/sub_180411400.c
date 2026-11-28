/*
 * XREFs of sub_180411400 @ 0x180411400
 * Callers:
 *     sub_180167D60 @ 0x180167D60 (sub_180167D60.c)
 * Callees:
 *     sub_18040F548 @ 0x18040F548 (sub_18040F548.c)
 */

__int64 *__fastcall sub_180411400(__int64 *a1, char a2)
{
  sub_18040F548(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
