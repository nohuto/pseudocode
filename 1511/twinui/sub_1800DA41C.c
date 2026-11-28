/*
 * XREFs of sub_1800DA41C @ 0x1800DA41C
 * Callers:
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 *     sub_180041124 @ 0x180041124 (sub_180041124.c)
 *     sub_18004B110 @ 0x18004B110 (sub_18004B110.c)
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 *     sub_1801DE690 @ 0x1801DE690 (sub_1801DE690.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800DA3D0 @ 0x1800DA3D0 (sub_1800DA3D0.c)
 */

__int64 *__fastcall sub_1800DA41C(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_1800DA3D0(&v5);
  }
  return a1;
}
