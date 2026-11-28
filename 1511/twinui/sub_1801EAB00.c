/*
 * XREFs of sub_1801EAB00 @ 0x1801EAB00
 * Callers:
 *     sub_18015ABE0 @ 0x18015ABE0 (sub_18015ABE0.c)
 * Callees:
 *     sub_1801EA9F8 @ 0x1801EA9F8 (sub_1801EA9F8.c)
 */

__int64 *__fastcall sub_1801EAB00(__int64 *a1, char a2)
{
  sub_1801EA9F8(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
