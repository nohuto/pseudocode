/*
 * XREFs of sub_1804D48E0 @ 0x1804D48E0
 * Callers:
 *     sub_1804D61E4 @ 0x1804D61E4 (sub_1804D61E4.c)
 *     sub_1804D6448 @ 0x1804D6448 (sub_1804D6448.c)
 *     sub_1804D67A0 @ 0x1804D67A0 (sub_1804D67A0.c)
 * Callees:
 *     sub_1804D4420 @ 0x1804D4420 (sub_1804D4420.c)
 */

__int64 __fastcall sub_1804D48E0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1804D4420(a1) )
    return a1;
  return v1;
}
