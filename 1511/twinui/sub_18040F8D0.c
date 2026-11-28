/*
 * XREFs of sub_18040F8D0 @ 0x18040F8D0
 * Callers:
 *     sub_180408F93 @ 0x180408F93 (sub_180408F93.c)
 * Callees:
 *     sub_18041D9E0 @ 0x18041D9E0 (sub_18041D9E0.c)
 */

__int64 __fastcall sub_18040F8D0(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18041D9E0(result + 16);
  }
  return result;
}
