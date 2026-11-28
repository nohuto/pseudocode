/*
 * XREFs of sub_1802BEC80 @ 0x1802BEC80
 * Callers:
 *     unknown_libname_295 @ 0x1802C17DC (unknown_libname_295.c)
 * Callees:
 *     sub_18041D8C0 @ 0x18041D8C0 (sub_18041D8C0.c)
 */

__int64 __fastcall sub_1802BEC80(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18041D8C0(result);
  }
  return result;
}
