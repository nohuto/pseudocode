/*
 * XREFs of sub_18046C230 @ 0x18046C230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046C230(DirectUI::Element **a1, bool a2)
{
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx

  v4 = a1[79];
  if ( v4 )
    DirectUI::Element::SetEnabled(v4, a2);
  v5 = a1[95];
  if ( v5 )
    DirectUI::Element::SetEnabled(v5, a2);
  DirectUI::Element::SetEnabled(a1[87], a2);
  return 0LL;
}
