/*
 * XREFs of sub_180136950 @ 0x180136950
 * Callers:
 *     sub_180043A94 @ 0x180043A94 (sub_180043A94.c)
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 *     sub_1800C2650 @ 0x1800C2650 (sub_1800C2650.c)
 *     sub_1801DE6B0 @ 0x1801DE6B0 (sub_1801DE6B0.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 *     sub_18048E720 @ 0x18048E720 (sub_18048E720.c)
 *     sub_1804E3540 @ 0x1804E3540 (sub_1804E3540.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 */

volatile signed __int32 **__fastcall sub_180136950(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_1801368F0(&v5);
  }
  return a1;
}
