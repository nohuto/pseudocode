/*
 * XREFs of sub_1805CCA9C @ 0x1805CCA9C
 * Callers:
 *     sub_1804AE0A0 @ 0x1804AE0A0 (sub_1804AE0A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805CCA9C(DirectUI::Element *a1)
{
  DirectUI::Element::SetVisible(a1, 1);
  return (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a1 + 26) + 272LL))(*((_QWORD **)a1 + 26));
}
