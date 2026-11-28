/*
 * XREFs of sub_1804237CC @ 0x1804237CC
 * Callers:
 *     sub_180423210 @ 0x180423210 (sub_180423210.c)
 *     sub_180429481 @ 0x180429481 (sub_180429481.c)
 *     unknown_libname_424 @ 0x18042B7F0 (unknown_libname_424.c)
 * Callees:
 *     sub_180424B90 @ 0x180424B90 (sub_180424B90.c)
 */

__int64 __fastcall sub_1804237CC(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180424B90(result);
  }
  return result;
}
