/*
 * XREFs of sub_1805636B0 @ 0x1805636B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805635F4 @ 0x1805635F4 (sub_1805635F4.c)
 */

void __fastcall sub_1805636B0(HWND a1)
{
  __int64 v1; // rdi

  v1 = qword_180760E88;
  sub_1805635F4();
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v1 + 56LL))(v1, 0LL, 0LL, 0LL);
}
