/*
 * XREFs of sub_18005A2D8 @ 0x18005A2D8
 * Callers:
 *     sub_180059E30 @ 0x180059E30 (sub_180059E30.c)
 *     sub_1801F4C70 @ 0x1801F4C70 (sub_1801F4C70.c)
 *     sub_180397B00 @ 0x180397B00 (sub_180397B00.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 */

__int64 *__fastcall sub_18005A2D8(__int64 *a1, __int64 *a2)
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
    sub_18005A290(&v5);
  }
  return a1;
}
