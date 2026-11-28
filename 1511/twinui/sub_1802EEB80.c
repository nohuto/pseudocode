/*
 * XREFs of sub_1802EEB80 @ 0x1802EEB80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802EEB80(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
           *(_QWORD *)(a1 + 96),
           a2,
           a3);
}
