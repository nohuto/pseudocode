/*
 * XREFs of sub_1804526C8 @ 0x1804526C8
 * Callers:
 *     sub_180450EA7 @ 0x180450EA7 (sub_180450EA7.c)
 * Callees:
 *     sub_1804592B0 @ 0x1804592B0 (sub_1804592B0.c)
 */

__int64 __fastcall sub_1804526C8(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804592B0(result);
  }
  return result;
}
