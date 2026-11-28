/*
 * XREFs of sub_180293DE4 @ 0x180293DE4
 * Callers:
 *     unknown_libname_260 @ 0x180294D7E (unknown_libname_260.c)
 * Callees:
 *     sub_1802951E0 @ 0x1802951E0 (sub_1802951E0.c)
 */

__int64 __fastcall sub_180293DE4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1802951E0(result);
  }
  return result;
}
