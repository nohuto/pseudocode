/*
 * XREFs of sub_1802F75A0 @ 0x1802F75A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F90DC @ 0x1802F90DC (sub_1802F90DC.c)
 */

__int64 __fastcall sub_1802F75A0(__int64 a1, unsigned int a2)
{
  sub_1802F90DC();
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32), a2);
}
