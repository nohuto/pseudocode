/*
 * XREFs of sub_1804237A8 @ 0x1804237A8
 * Callers:
 *     sub_180422F46 @ 0x180422F46 (sub_180422F46.c)
 *     sub_18042936D @ 0x18042936D (sub_18042936D.c)
 * Callees:
 *     sub_180424C20 @ 0x180424C20 (sub_180424C20.c)
 */

__int64 __fastcall sub_1804237A8(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180424C20(result);
  }
  return result;
}
