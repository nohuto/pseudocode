/*
 * XREFs of sub_1805363A4 @ 0x1805363A4
 * Callers:
 *     sub_1805363F8 @ 0x1805363F8 (sub_1805363F8.c)
 *     sub_180536998 @ 0x180536998 (sub_180536998.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805363A4(__int64 a1, __int64 *a2, int a3)
{
  __int64 v3; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  v5 = *(_DWORD *)(a1 + 216);
  v3 = *a2;
  v6 = a1;
  v7 = a3;
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD, int *))(v3 + 88))(a2, sub_180534C60, &v5);
}
