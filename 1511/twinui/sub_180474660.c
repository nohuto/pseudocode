/*
 * XREFs of sub_180474660 @ 0x180474660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180474660(DirectUI::Element *a1)
{
  DirectUI::TouchEdit2 *v2; // rcx

  v2 = (DirectUI::TouchEdit2 *)*((_QWORD *)a1 + 26);
  if ( v2 )
    DirectUI::TouchEdit2::SetInputScope(v2, IS_DEFAULT);
  DirectUI::Element::OnDestroy(a1);
}
