/*
 * XREFs of sub_18027A82C @ 0x18027A82C
 * Callers:
 *     sub_180076634 @ 0x180076634 (sub_180076634.c)
 *     sub_180079BC0 @ 0x180079BC0 (sub_180079BC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027A82C(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 168));
  sub_1800CE624((__int64 *)(a1 + 512));
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 136) + 104LL))(*(_QWORD *)(a1 + 136), 0LL);
}
