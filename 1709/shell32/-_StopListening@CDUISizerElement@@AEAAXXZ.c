/*
 * XREFs of ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x180069E38
 * Callers:
 *     ?OnDestroy@CDUISizerElement@@UEAAXXZ @ 0x180069860 (-OnDestroy@CDUISizerElement@@UEAAXXZ.c)
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180069E90 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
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
