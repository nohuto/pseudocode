/*
 * XREFs of sub_1804541A0 @ 0x1804541A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 *     sub_1804523F0 @ 0x1804523F0 (sub_1804523F0.c)
 */

__int64 *__fastcall sub_1804541A0(__int64 *a1, char a2)
{
  sub_1804523F0(a1 + 9);
  sub_1800CBDF4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
