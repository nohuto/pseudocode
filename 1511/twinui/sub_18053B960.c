/*
 * XREFs of sub_18053B960 @ 0x18053B960
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053BC70 @ 0x18053BC70 (sub_18053BC70.c)
 *     sub_18053E150 @ 0x18053E150 (sub_18053E150.c)
 */

void __fastcall sub_18053B960(DirectUI::HWNDElement *a1, struct DirectUI::ThemeChangedEvent *a2)
{
  __int64 v3; // rcx

  DirectUI::HWNDElement::OnThemeChanged(a1, a2);
  v3 = *((_QWORD *)a1 + 52);
  if ( v3 )
  {
    if ( *(_QWORD *)(v3 + 32) )
    {
      sub_18053BC70();
      sub_18053E150(*(_QWORD *)(*((_QWORD *)a1 + 52) + 32LL));
    }
  }
}
