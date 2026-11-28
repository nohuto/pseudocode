/*
 * XREFs of sub_180233CA0 @ 0x180233CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1802358AC @ 0x1802358AC (sub_1802358AC.c)
 */

__int64 __fastcall sub_180233CA0(char *a1)
{
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098((__int64)(a1 + 120), (__int64)&v3);
  sub_1802358AC(a1 + 416);
  sub_18014542C(&v3);
  return 0LL;
}
