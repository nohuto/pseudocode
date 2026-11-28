/*
 * XREFs of sub_1804B2C10 @ 0x1804B2C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1804B2C10(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx

  v2 = *(DirectUI::Element **)(a1 + 288);
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(a1 + 192));
  v3 = *(DirectUI::Element **)(a1 + 304);
  if ( v3 )
    DirectUI::Element::RemoveListener(v3, (struct DirectUI::IElementListener *)(a1 + 192));
  v4 = *(DirectUI::Element **)(a1 + 312);
  if ( v4 )
    DirectUI::Element::RemoveListener(v4, (struct DirectUI::IElementListener *)(a1 + 192));
  v5 = *(DirectUI::Element **)(a1 + 296);
  if ( v5 )
    DirectUI::Element::RemoveListener(v5, (struct DirectUI::IElementListener *)(a1 + 192));
  v6 = *(DirectUI::Element **)(a1 + 320);
  if ( v6 )
    DirectUI::Element::RemoveListener(v6, (struct DirectUI::IElementListener *)(a1 + 192));
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
