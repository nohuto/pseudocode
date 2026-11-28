/*
 * XREFs of ?IsFocused@CVirtualDesktopItemElement@@UEAA_NXZ @ 0x1800CF410
 * Callers:
 *     ?IsFocused@CSwitchItemElement@@WNI@EAA_NXZ @ 0x180133010 (-IsFocused@CSwitchItemElement@@WNI@EAA_NXZ.c)
 *     ?IsFocused@CVirtualDesktopItemElement@@WPI@EAA_NXZ @ 0x180133250 (-IsFocused@CVirtualDesktopItemElement@@WPI@EAA_NXZ.c)
 *     ?IsFocused@CScrollButtonContainer@@WMI@EAA_NXZ @ 0x1801338B0 (-IsFocused@CScrollButtonContainer@@WMI@EAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CVirtualDesktopItemElement::IsFocused(CScrollButtonContainer *this)
{
  return this->_isFocused;
}
