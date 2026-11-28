/*
 * XREFs of sub_180263EB4 @ 0x180263EB4
 * Callers:
 *     sub_18020C880 @ 0x18020C880 (sub_18020C880.c)
 *     sub_1802629D0 @ 0x1802629D0 (sub_1802629D0.c)
 *     sub_18026F0E0 @ 0x18026F0E0 (sub_18026F0E0.c)
 *     sub_1802AA9F0 @ 0x1802AA9F0 (sub_1802AA9F0.c)
 *     sub_1802C1470 @ 0x1802C1470 (sub_1802C1470.c)
 *     sub_18040F8C4 @ 0x18040F8C4 (sub_18040F8C4.c)
 *     sub_180415B90 @ 0x180415B90 (sub_180415B90.c)
 *     sub_180415C60 @ 0x180415C60 (sub_180415C60.c)
 *     sub_1804160B0 @ 0x1804160B0 (sub_1804160B0.c)
 *     sub_1805003D0 @ 0x1805003D0 (sub_1805003D0.c)
 * Callees:
 *     sub_18041D700 @ 0x18041D700 (sub_18041D700.c)
 */

__int64 __fastcall sub_180263EB4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18041D700(v1);
  }
  return result;
}
