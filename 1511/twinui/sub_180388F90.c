/*
 * XREFs of sub_180388F90 @ 0x180388F90
 * Callers:
 *     sub_180389190 @ 0x180389190 (sub_180389190.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180388F90(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 16) + 40LL))(
           *(_QWORD *)(a1 + 16),
           2148007937LL,
           a2);
}
