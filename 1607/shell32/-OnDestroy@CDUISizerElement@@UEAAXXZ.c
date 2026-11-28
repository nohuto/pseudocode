/*
 * XREFs of ?OnDestroy@CDUISizerElement@@UEAAXXZ @ 0x180114C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x1801152A0 (-_StopListening@CDUISizerElement@@AEAAXXZ.c)
 */

void __fastcall CDUISizerElement::OnDestroy(CDUISizerElement *this)
{
  CDUISizerElement::_StopListening(this);
  DirectUI::Element::OnDestroy(this);
}
