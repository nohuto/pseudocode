/*
 * XREFs of sub_1802B152C @ 0x1802B152C
 * Callers:
 *     sub_1802B7288 @ 0x1802B7288 (sub_1802B7288.c)
 *     sub_1803038CC @ 0x1803038CC (sub_1803038CC.c)
 * Callees:
 *     sub_1802B1244 @ 0x1802B1244 (sub_1802B1244.c)
 */

__int64 __fastcall sub_1802B152C(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1802B1244(a1) )
    return a1;
  return v1;
}
