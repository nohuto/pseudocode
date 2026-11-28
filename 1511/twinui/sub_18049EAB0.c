/*
 * XREFs of sub_18049EAB0 @ 0x18049EAB0
 * Callers:
 *     sub_18049E9E0 @ 0x18049E9E0 (sub_18049E9E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049EAB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 40) + 56LL))(
           *(_QWORD *)(a1 + 40),
           a2,
           a3,
           a4);
}
