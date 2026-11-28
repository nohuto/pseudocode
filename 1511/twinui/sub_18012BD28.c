/*
 * XREFs of sub_18012BD28 @ 0x18012BD28
 * Callers:
 *     sub_18012BB2C @ 0x18012BB2C (sub_18012BB2C.c)
 *     sub_1801DF658 @ 0x1801DF658 (sub_1801DF658.c)
 *     sub_180278768 @ 0x180278768 (sub_180278768.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 *__fastcall sub_18012BD28(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a2;
  sub_180007414(&v5);
  v5 = *a1;
  *a1 = a2;
  sub_1800CA7D0(&v5);
  return a1;
}
