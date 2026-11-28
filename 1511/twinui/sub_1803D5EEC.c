/*
 * XREFs of sub_1803D5EEC @ 0x1803D5EEC
 * Callers:
 *     sub_1803D73DC @ 0x1803D73DC (sub_1803D73DC.c)
 *     sub_1803D794C @ 0x1803D794C (sub_1803D794C.c)
 *     sub_1803D7B34 @ 0x1803D7B34 (sub_1803D7B34.c)
 * Callees:
 *     sub_1803DE544 @ 0x1803DE544 (sub_1803DE544.c)
 */

__int64 *__fastcall sub_1803D5EEC(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rdx

  if ( a1 != a2 )
  {
    v4 = *a2;
    *a2 = 0LL;
    sub_1803DE544(a1, v4);
  }
  return a1;
}
