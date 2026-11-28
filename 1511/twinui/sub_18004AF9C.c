/*
 * XREFs of sub_18004AF9C @ 0x18004AF9C
 * Callers:
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_1805293B0 @ 0x1805293B0 (sub_1805293B0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 */

__int64 *__fastcall sub_18004AF9C(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_18008C238(&v5);
  }
  return a1;
}
