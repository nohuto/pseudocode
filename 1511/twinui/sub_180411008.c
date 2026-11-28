/*
 * XREFs of sub_180411008 @ 0x180411008
 * Callers:
 *     sub_18040A634 @ 0x18040A634 (sub_18040A634.c)
 *     sub_180422040 @ 0x180422040 (sub_180422040.c)
 *     sub_180479C14 @ 0x180479C14 (sub_180479C14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180411008(_QWORD **a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[4] + 48LL))(
           (*a1)[4],
           *((unsigned int *)*a1 + 10),
           *a1[1]);
}
