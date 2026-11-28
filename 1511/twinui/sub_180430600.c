/*
 * XREFs of sub_180430600 @ 0x180430600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18042FA94 @ 0x18042FA94 (sub_18042FA94.c)
 */

__int64 *__fastcall sub_180430600(__int64 *a1, char a2)
{
  sub_1800D9E60(a1 + 15);
  sub_18042FA94(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
