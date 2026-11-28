/*
 * XREFs of sub_180513EB8 @ 0x180513EB8
 * Callers:
 *     sub_180513D30 @ 0x180513D30 (sub_180513D30.c)
 *     sub_180514290 @ 0x180514290 (sub_180514290.c)
 *     sub_1805143F0 @ 0x1805143F0 (sub_1805143F0.c)
 * Callees:
 *     sub_180514090 @ 0x180514090 (sub_180514090.c)
 */

__int64 __fastcall sub_180513EB8(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180514090(v1);
  }
  return result;
}
