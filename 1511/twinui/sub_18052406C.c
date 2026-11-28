/*
 * XREFs of sub_18052406C @ 0x18052406C
 * Callers:
 *     sub_1805238A4 @ 0x1805238A4 (sub_1805238A4.c)
 *     sub_180523F78 @ 0x180523F78 (sub_180523F78.c)
 *     sub_180524460 @ 0x180524460 (sub_180524460.c)
 * Callees:
 *     sub_1802FF350 @ 0x1802FF350 (sub_1802FF350.c)
 */

__int64 __fastcall sub_18052406C(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1802FF350(v1);
  }
  return result;
}
