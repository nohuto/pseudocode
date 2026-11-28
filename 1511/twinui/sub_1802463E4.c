/*
 * XREFs of sub_1802463E4 @ 0x1802463E4
 * Callers:
 *     sub_180240210 @ 0x180240210 (sub_180240210.c)
 *     sub_1802409E0 @ 0x1802409E0 (sub_1802409E0.c)
 *     sub_180240BA0 @ 0x180240BA0 (sub_180240BA0.c)
 *     sub_180240D10 @ 0x180240D10 (sub_180240D10.c)
 *     sub_180240F00 @ 0x180240F00 (sub_180240F00.c)
 *     sub_1802417A0 @ 0x1802417A0 (sub_1802417A0.c)
 *     sub_180242730 @ 0x180242730 (sub_180242730.c)
 *     sub_180242EF0 @ 0x180242EF0 (sub_180242EF0.c)
 *     sub_180243100 @ 0x180243100 (sub_180243100.c)
 *     sub_180243E90 @ 0x180243E90 (sub_180243E90.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_1802463E4(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  sub_1800D4648(a1 + 54, &v3);
  LODWORD(v1) = v1[55].Ptr;
  sub_180141DD8(&v3);
  sub_180141DD8(&v3);
  return (unsigned int)v1;
}
