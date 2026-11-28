/*
 * XREFs of sub_18025A340 @ 0x18025A340
 * Callers:
 *     sub_18023EA20 @ 0x18023EA20 (sub_18023EA20.c)
 *     sub_1802405B0 @ 0x1802405B0 (sub_1802405B0.c)
 *     sub_180240820 @ 0x180240820 (sub_180240820.c)
 *     sub_180241C40 @ 0x180241C40 (sub_180241C40.c)
 *     sub_180242170 @ 0x180242170 (sub_180242170.c)
 *     sub_1802424C0 @ 0x1802424C0 (sub_1802424C0.c)
 *     sub_180243980 @ 0x180243980 (sub_180243980.c)
 *     sub_180245790 @ 0x180245790 (sub_180245790.c)
 *     sub_180245A40 @ 0x180245A40 (sub_180245A40.c)
 *     sub_18024620C @ 0x18024620C (sub_18024620C.c)
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 * Callees:
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18025A340(RTL_SRWLOCK *a1, _QWORD *a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = a1;
  sub_1800D4648(a1 + 2, &v5);
  LODWORD(v3) = sub_1800C5F30((__int64 *)&v3[3], a2);
  sub_180141DD8(&v5);
  return (unsigned int)v3;
}
