/*
 * XREFs of sub_180313330 @ 0x180313330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180313330(__int64 a1, __int64 a2)
{
  sub_1800CE5C0((__int64 *)(a1 + 232), a2);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 184) + 72LL))(*(_QWORD *)(a1 + 184), a2);
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 72LL))(*(_QWORD *)(a1 + 192), a2);
}
