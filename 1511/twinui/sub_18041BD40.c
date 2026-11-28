/*
 * XREFs of sub_18041BD40 @ 0x18041BD40
 * Callers:
 *     sub_1804090AC @ 0x1804090AC (sub_1804090AC.c)
 *     sub_1804138B0 @ 0x1804138B0 (sub_1804138B0.c)
 *     sub_180419B60 @ 0x180419B60 (sub_180419B60.c)
 * Callees:
 *     sub_18041DB00 @ 0x18041DB00 (sub_18041DB00.c)
 */

__int64 __fastcall sub_18041BD40(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18041DB00(v1);
  }
  return result;
}
