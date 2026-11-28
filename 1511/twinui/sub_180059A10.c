/*
 * XREFs of sub_180059A10 @ 0x180059A10
 * Callers:
 *     sub_1800599A4 @ 0x1800599A4 (sub_1800599A4.c)
 *     sub_180572490 @ 0x180572490 (sub_180572490.c)
 * Callees:
 *     sub_180059B20 @ 0x180059B20 (sub_180059B20.c)
 */

__int64 __fastcall sub_180059A10(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180059B20(v4);
  *a1 = a2;
  return result;
}
