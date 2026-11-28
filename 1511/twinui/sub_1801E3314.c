/*
 * XREFs of sub_1801E3314 @ 0x1801E3314
 * Callers:
 *     unknown_libname_142 @ 0x180176192 (unknown_libname_142.c)
 * Callees:
 *     sub_1803E0E1C @ 0x1803E0E1C (sub_1803E0E1C.c)
 */

__int64 __fastcall sub_1801E3314(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return ((__int64 (__fastcall *)(__int64))loc_1800993F0)(result);
  }
  return result;
}
