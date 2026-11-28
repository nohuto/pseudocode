/*
 * XREFs of sub_18025A3E0 @ 0x18025A3E0
 * Callers:
 *     sub_180245280 @ 0x180245280 (sub_180245280.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18025A3E0(RTL_SRWLOCK *a1, PVOID *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_1800D4648(a1 + 2, &v5);
  if ( a1[33].Ptr )
  {
    sub_180007414(&a1[33].Ptr);
    *a2 = a1[33].Ptr;
  }
  sub_180141DD8(&v5);
  return 0LL;
}
