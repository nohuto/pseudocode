/*
 * XREFs of sub_1802C39EC @ 0x1802C39EC
 * Callers:
 *     sub_1802BEC50 @ 0x1802BEC50 (sub_1802BEC50.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 *     sub_18058FBDC @ 0x18058FBDC (sub_18058FBDC.c)
 * Callees:
 *     sub_18041DA70 @ 0x18041DA70 (sub_18041DA70.c)
 */

__int64 __fastcall sub_1802C39EC(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18041DA70(v1);
  }
  return result;
}
