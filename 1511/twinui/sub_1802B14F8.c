/*
 * XREFs of sub_1802B14F8 @ 0x1802B14F8
 * Callers:
 *     sub_1802B7288 @ 0x1802B7288 (sub_1802B7288.c)
 *     sub_1802B8AF0 @ 0x1802B8AF0 (sub_1802B8AF0.c)
 * Callees:
 *     sub_1802B11EC @ 0x1802B11EC (sub_1802B11EC.c)
 */

__int64 __fastcall sub_1802B14F8(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1802B11EC(a1) )
    return a1;
  return v1;
}
