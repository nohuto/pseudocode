/*
 * XREFs of sub_180273A4C @ 0x180273A4C
 * Callers:
 *     sub_1802734C0 @ 0x1802734C0 (sub_1802734C0.c)
 *     sub_180273550 @ 0x180273550 (sub_180273550.c)
 *     sub_1802738E4 @ 0x1802738E4 (sub_1802738E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180273A4C(_QWORD *a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 80LL))(*a1, a2, a3);
}
