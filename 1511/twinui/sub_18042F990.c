/*
 * XREFs of sub_18042F990 @ 0x18042F990
 * Callers:
 *     sub_180436195 @ 0x180436195 (sub_180436195.c)
 * Callees:
 *     sub_1804358E0 @ 0x1804358E0 (sub_1804358E0.c)
 */

__int64 __fastcall sub_18042F990(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804358E0(result);
  }
  return result;
}
