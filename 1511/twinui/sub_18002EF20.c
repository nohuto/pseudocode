/*
 * XREFs of sub_18002EF20 @ 0x18002EF20
 * Callers:
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 *     sub_1800638A4 @ 0x1800638A4 (sub_1800638A4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 */

__int64 *__fastcall sub_18002EF20(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v2 = v5;
  sub_180007414(&v5);
  v5 = 0LL;
  *a2 = v2;
  sub_180007844(&v5);
  return a2;
}
