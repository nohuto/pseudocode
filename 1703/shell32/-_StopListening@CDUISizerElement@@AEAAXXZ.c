/*
 * XREFs of ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x18008A9C8
 * Callers:
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x18008A130 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
 *     ?OnDestroy@CDUISizerElement@@UEAAXXZ @ 0x18008A5C0 (-OnDestroy@CDUISizerElement@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUISizerElement::_StopListening(DirectUI::Element **this)
{
  struct DirectUI::IElementListener *v2; // rdi
  DirectUI::Element *v3; // rcx

  if ( *((_DWORD *)this + 70) )
  {
    v2 = (struct DirectUI::IElementListener *)(this + 28);
    DirectUI::Element::RemoveListener(this[38], (struct DirectUI::IElementListener *)(this + 28));
    v3 = this[39];
    if ( v3 )
      DirectUI::Element::RemoveListener(v3, v2);
    *((_DWORD *)this + 70) = 0;
  }
}
