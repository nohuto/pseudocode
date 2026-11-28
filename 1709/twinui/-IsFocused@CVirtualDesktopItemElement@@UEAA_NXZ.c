/*
 * XREFs of ?IsFocused@CVirtualDesktopItemElement@@UEAA_NXZ @ 0x1800B9E90
 * Callers:
 *     ?IsFocused@CSwitchItemElement@@WOI@EAA_NXZ @ 0x1801079E0 (-IsFocused@CSwitchItemElement@@WOI@EAA_NXZ.c)
 *     ?IsFocused@CVirtualDesktopItemElement@@WBBA@EAA_NXZ @ 0x180107C40 (-IsFocused@CVirtualDesktopItemElement@@WBBA@EAA_NXZ.c)
 *     ?IsFocused@CScrollButtonContainer@@WNA@EAA_NXZ @ 0x1801082F0 (-IsFocused@CScrollButtonContainer@@WNA@EAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CVirtualDesktopItemElement::IsFocused(CScrollButtonContainer *this)
{
  return this->_isFocused;
}
