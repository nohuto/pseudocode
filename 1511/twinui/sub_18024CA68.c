/*
 * XREFs of sub_18024CA68 @ 0x18024CA68
 * Callers:
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 *     sub_1802467FC @ 0x1802467FC (sub_1802467FC.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

char __fastcall sub_18024CA68(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  sub_1800D4648(a1 + 21, &v3);
  LOBYTE(v1) = v1[35].Ptr != 0LL;
  sub_180141DD8(&v3);
  return (char)v1;
}
