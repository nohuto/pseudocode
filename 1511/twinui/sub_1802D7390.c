/*
 * XREFs of sub_1802D7390 @ 0x1802D7390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D7390(__int64 a1)
{
  __int64 v2; // rdx

  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 184) + 96LL))(*(_QWORD *)(a1 + 184), 1LL);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 304LL))(*(_QWORD *)(a1 + 176));
  sub_1800C57DC(a1 + 120);
  LOBYTE(v2) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 32LL))(*(_QWORD *)(a1 + 176), v2);
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 184) + 72LL))(*(_QWORD *)(a1 + 184), 1LL);
}
