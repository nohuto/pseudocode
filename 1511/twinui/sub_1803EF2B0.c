/*
 * XREFs of sub_1803EF2B0 @ 0x1803EF2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030230 @ 0x180030230 (sub_180030230.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EF2B0(__int64 a1)
{
  sub_180030230(a1);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 592) + 144LL))(*(_QWORD *)(a1 + 592));
}
