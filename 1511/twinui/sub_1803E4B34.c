/*
 * XREFs of sub_1803E4B34 @ 0x1803E4B34
 * Callers:
 *     sub_1803E4870 @ 0x1803E4870 (sub_1803E4870.c)
 *     sub_1803E6634 @ 0x1803E6634 (sub_1803E6634.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E4B34(__int64 *a1)
{
  if ( *a1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 32LL))(*a1);
    sub_1800CE624(a1);
  }
  return sub_1800CE624(a1);
}
