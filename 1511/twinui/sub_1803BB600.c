/*
 * XREFs of sub_1803BB600 @ 0x1803BB600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 *     sub_1803BAFE4 @ 0x1803BAFE4 (sub_1803BAFE4.c)
 */

__int64 *__fastcall sub_1803BB600(__int64 *a1, char a2)
{
  sub_1803BAFE4(a1 + 9);
  sub_1800CBDF4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
