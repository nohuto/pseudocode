/*
 * XREFs of sub_180410EF0 @ 0x180410EF0
 * Callers:
 *     sub_18026D438 @ 0x18026D438 (sub_18026D438.c)
 *     sub_18040A460 @ 0x18040A460 (sub_18040A460.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180410EF0(_QWORD **a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[8] + 72LL))(
           (*a1)[8],
           *a1[1],
           *a1[2],
           *a1[3]);
}
