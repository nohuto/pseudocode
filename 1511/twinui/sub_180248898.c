/*
 * XREFs of sub_180248898 @ 0x180248898
 * Callers:
 *     sub_180248358 @ 0x180248358 (sub_180248358.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180248898(_QWORD **a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[5] + 72LL))(
           (*a1)[5],
           *a1[1],
           *a1[2],
           *a1[3]);
}
