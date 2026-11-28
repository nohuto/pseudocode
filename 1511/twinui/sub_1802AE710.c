/*
 * XREFs of sub_1802AE710 @ 0x1802AE710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1802AE710(DirectUI::HWNDElement *a1, struct DirectUI::ThemeChangedEvent *a2)
{
  __int64 v3; // rdi

  DirectUI::HWNDElement::OnThemeChanged(a1, a2);
  v3 = *((_QWORD *)a1 + 52);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
}
