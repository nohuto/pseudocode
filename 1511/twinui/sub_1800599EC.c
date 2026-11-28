/*
 * XREFs of sub_1800599EC @ 0x1800599EC
 * Callers:
 *     sub_1800596A4 @ 0x1800596A4 (sub_1800596A4.c)
 *     sub_180572490 @ 0x180572490 (sub_180572490.c)
 *     sub_180573C90 @ 0x180573C90 (sub_180573C90.c)
 *     sub_180573F10 @ 0x180573F10 (sub_180573F10.c)
 * Callees:
 *     sub_180059B20 @ 0x180059B20 (sub_180059B20.c)
 */

__int64 __fastcall sub_1800599EC(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180059B20(v1);
  }
  return result;
}
