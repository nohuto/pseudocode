/*
 * XREFs of sub_180521858 @ 0x180521858
 * Callers:
 *     sub_180520540 @ 0x180520540 (sub_180520540.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_180521858(__int64 a1, DirectUI::Element *a2, bool a3)
{
  if ( !a3 && (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a2 + 272LL))(a2) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1);
  DirectUI::Element::SetVisible(a2, a3);
  return DirectUI::Element::SetEnabled(a2, a3);
}
