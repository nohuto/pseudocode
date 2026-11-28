/*
 * XREFs of sub_1800FC5F8 @ 0x1800FC5F8
 * Callers:
 *     sub_180008070 @ 0x180008070 (sub_180008070.c)
 *     sub_1800380D8 @ 0x1800380D8 (sub_1800380D8.c)
 *     sub_1800FBC94 @ 0x1800FBC94 (sub_1800FBC94.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800FC5B0 @ 0x1800FC5B0 (sub_1800FC5B0.c)
 */

__int64 *__fastcall sub_1800FC5F8(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_1800FC5B0(&v5);
  }
  return a1;
}
