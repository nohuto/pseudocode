/*
 * XREFs of sub_180022860 @ 0x180022860
 * Callers:
 *     sub_180022640 @ 0x180022640 (sub_180022640.c)
 *     sub_18050BE80 @ 0x18050BE80 (sub_18050BE80.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 *__fastcall sub_180022860(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_1800CE624(&v5);
  }
  return a1;
}
