/*
 * XREFs of sub_18025892C @ 0x18025892C
 * Callers:
 *     sub_1802580E8 @ 0x1802580E8 (sub_1802580E8.c)
 * Callees:
 *     sub_180258028 @ 0x180258028 (sub_180258028.c)
 */

__int64 *__fastcall sub_18025892C(__int64 **a1)
{
  __int64 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_180258028(result);
  return result;
}
