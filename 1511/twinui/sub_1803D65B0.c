/*
 * XREFs of sub_1803D65B0 @ 0x1803D65B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D5808 @ 0x1803D5808 (sub_1803D5808.c)
 */

__int64 *__fastcall sub_1803D65B0(__int64 *a1, char a2)
{
  sub_1803D5808(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
