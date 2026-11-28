/*
 * XREFs of ?IsFocused@CScrollButtonContainer@@WMI@EAA_NXZ @ 0x1801338B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CScrollButtonContainer::IsFocused(__int64 a1)
{
  return CVirtualDesktopItemElement::IsFocused((CScrollButtonContainer *)(a1 - 200));
}
