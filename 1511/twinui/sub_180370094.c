/*
 * XREFs of sub_180370094 @ 0x180370094
 * Callers:
 *     sub_18036E6CC @ 0x18036E6CC (sub_18036E6CC.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803717C0 @ 0x1803717C0 (sub_1803717C0.c)
 *     sub_180371FD4 @ 0x180371FD4 (sub_180371FD4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180370094(_QWORD *a1, int a2)
{
  __int64 v3; // rdi
  __int64 v5; // rdi

  v3 = a1[14];
  v5 = (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 152LL))(a1) + v3;
  return v5 + a2 * (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 160LL))(a1);
}
