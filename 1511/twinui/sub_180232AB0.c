/*
 * XREFs of sub_180232AB0 @ 0x180232AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E8768 @ 0x1800E8768 (sub_1800E8768.c)
 */

__int64 *__fastcall sub_180232AB0(__int64 *a1, char a2)
{
  sub_1800CA7D0(a1 + 5);
  sub_1800E8768((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
