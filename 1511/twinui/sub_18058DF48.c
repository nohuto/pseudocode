/*
 * XREFs of sub_18058DF48 @ 0x18058DF48
 * Callers:
 *     sub_18058F408 @ 0x18058F408 (sub_18058F408.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 *__fastcall sub_18058DF48(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = v2;
    sub_1800CE624(&v5);
  }
  return a1;
}
