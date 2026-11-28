/*
 * XREFs of sub_1802AA36C @ 0x1802AA36C
 * Callers:
 *     sub_180273300 @ 0x180273300 (sub_180273300.c)
 *     sub_180502D60 @ 0x180502D60 (sub_180502D60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802AA36C(_QWORD **a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*a1)[8] + 56LL))((*a1)[8], *a1[1]);
}
