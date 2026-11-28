/*
 * XREFs of sub_18042F9D8 @ 0x18042F9D8
 * Callers:
 *     sub_18042CCF7 @ 0x18042CCF7 (sub_18042CCF7.c)
 *     sub_180436283 @ 0x180436283 (sub_180436283.c)
 * Callees:
 *     sub_180435730 @ 0x180435730 (sub_180435730.c)
 */

__int64 __fastcall sub_18042F9D8(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180435730(result);
  }
  return result;
}
