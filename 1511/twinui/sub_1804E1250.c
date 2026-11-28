/*
 * XREFs of sub_1804E1250 @ 0x1804E1250
 * Callers:
 *     sub_1801E4358 @ 0x1801E4358 (sub_1801E4358.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E1250(_QWORD **a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(**a1 + 96LL) + 32LL))(
           *(_QWORD *)(**a1 + 96LL),
           *a1[1]);
}
