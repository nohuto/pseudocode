/*
 * XREFs of sub_18042591C @ 0x18042591C
 * Callers:
 *     unknown_libname_408 @ 0x180426880 (unknown_libname_408.c)
 * Callees:
 *     sub_180427980 @ 0x180427980 (sub_180427980.c)
 */

__int64 __fastcall sub_18042591C(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180427980(result);
  }
  return result;
}
