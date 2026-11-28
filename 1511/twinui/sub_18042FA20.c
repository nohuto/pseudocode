/*
 * XREFs of sub_18042FA20 @ 0x18042FA20
 * Callers:
 *     sub_18042CE13 @ 0x18042CE13 (sub_18042CE13.c)
 *     sub_180436458 @ 0x180436458 (sub_180436458.c)
 *     sub_18043663A @ 0x18043663A (sub_18043663A.c)
 * Callees:
 *     sub_180435850 @ 0x180435850 (sub_180435850.c)
 */

__int64 __fastcall sub_18042FA20(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180435850(result);
  }
  return result;
}
