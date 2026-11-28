/*
 * XREFs of sub_18039BEF0 @ 0x18039BEF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18039BEF0(__int64 a1)
{
  *(_BYTE *)(a1 + 236) = 0;
  DirectUI::Element::SetTooltip(*(DirectUI::Element **)(*(_QWORD *)(a1 + 64) + 40LL), 1);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 64LL))(*(_QWORD *)(a1 + 96));
}
