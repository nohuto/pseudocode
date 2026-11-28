/*
 * XREFs of ?IsFocused@CSwitchItemElement@@WNI@EAA_NXZ @ 0x180133010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchItemElement::IsFocused(__int64 a1)
{
  return CVirtualDesktopItemElement::IsFocused((CScrollButtonContainer *)(a1 - 216));
}
