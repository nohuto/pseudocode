/*
 * XREFs of sub_1800F9540 @ 0x1800F9540
 * Callers:
 *     sub_1800FBBE8 @ 0x1800FBBE8 (sub_1800FBBE8.c)
 *     sub_180110B30 @ 0x180110B30 (sub_180110B30.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 */

volatile signed __int32 **__fastcall sub_1800F9540(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_1800F94E0(&v5);
  }
  return a1;
}
