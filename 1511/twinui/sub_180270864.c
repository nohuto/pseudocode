/*
 * XREFs of sub_180270864 @ 0x180270864
 * Callers:
 *     sub_18026113C @ 0x18026113C (sub_18026113C.c)
 *     sub_18026C9F8 @ 0x18026C9F8 (sub_18026C9F8.c)
 * Callees:
 *     sub_180270B60 @ 0x180270B60 (sub_180270B60.c)
 */

__int64 __fastcall sub_180270864(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180270B60(v1);
  }
  return result;
}
