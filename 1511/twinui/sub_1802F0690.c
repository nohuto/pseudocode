/*
 * XREFs of sub_1802F0690 @ 0x1802F0690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F0690(__int64 a1, unsigned int a2, unsigned int a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 104LL))(
           *(_QWORD *)(a1 + 80),
           a2,
           a3);
}
