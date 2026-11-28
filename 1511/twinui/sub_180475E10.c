/*
 * XREFs of sub_180475E10 @ 0x180475E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180475E10(DirectUI::Element *a1)
{
  DirectUI::TouchEdit2 *v2; // rcx

  v2 = (DirectUI::TouchEdit2 *)*((_QWORD *)a1 + 25);
  if ( v2 )
    DirectUI::TouchEdit2::SetInputScope(v2, IS_DEFAULT);
  DirectUI::Element::OnDestroy(a1);
}
