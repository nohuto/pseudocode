/*
 * XREFs of sub_18025A748 @ 0x18025A748
 * Callers:
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 *     sub_1802467FC @ 0x1802467FC (sub_1802467FC.c)
 * Callees:
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18025A748(RTL_SRWLOCK *a1, _QWORD *a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = a1;
  sub_1800D4648(a1 + 2, &v5);
  LODWORD(v3) = sub_1800C5F30((__int64 *)&v3[37], a2);
  sub_180141DD8(&v5);
  return (unsigned int)v3;
}
