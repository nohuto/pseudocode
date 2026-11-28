/*
 * XREFs of sub_1802F0DA0 @ 0x1802F0DA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F0DA0(__int64 a1, int a2)
{
  *(_DWORD *)(*(_QWORD *)(a1 + 120) + 32LL) = a2;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 152LL))(*(_QWORD *)(a1 + 80));
}
