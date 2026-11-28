/*
 * XREFs of sub_1801E3410 @ 0x1801E3410
 * Callers:
 *     unknown_libname_51 @ 0x180172ACB (unknown_libname_51.c)
 * Callees:
 *     sub_18000F000 @ 0x18000F000 (sub_18000F000.c)
 */

volatile signed __int64 *__fastcall sub_1801E3410(volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)sub_18000F000(result);
  }
  return result;
}
