/*
 * XREFs of sub_1803D794C @ 0x1803D794C
 * Callers:
 *     sub_1803D7B34 @ 0x1803D7B34 (sub_1803D7B34.c)
 * Callees:
 *     sub_1803D5EEC @ 0x1803D5EEC (sub_1803D5EEC.c)
 */

__int64 *__fastcall sub_1803D794C(__int64 *a1, __int64 *a2)
{
  *a2 = 0LL;
  if ( *a1 )
  {
    sub_1803D5EEC(a2, a1);
    sub_1803D5EEC(a1, (__int64 *)(*a2 + 8));
    if ( !*a1 )
      a1[1] = (__int64)a1;
  }
  return a2;
}
