/*
 * XREFs of sub_1802D6F80 @ 0x1802D6F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D6F80(__int64 a1, int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 96LL))(
           *(_QWORD *)(a1 + 152),
           a2 != 0 ? 2 : 0);
}
