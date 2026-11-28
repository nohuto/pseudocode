/*
 * XREFs of ?IsFocused@CVirtualDesktopItemElement@@UEAA_NXZ @ 0x1801E6880
 * Callers:
 *     ?IsFocused@CSwitchItemElement@@WNI@EAA_NXZ @ 0x1801E60D0 (-IsFocused@CSwitchItemElement@@WNI@EAA_NXZ.c)
 *     ?IsFocused@CVirtualDesktopItemElement@@WPI@EAA_NXZ @ 0x1801E6320 (-IsFocused@CVirtualDesktopItemElement@@WPI@EAA_NXZ.c)
 *     ?IsFocused@CScrollButtonContainer@@WMI@EAA_NXZ @ 0x1801E6A40 (-IsFocused@CScrollButtonContainer@@WMI@EAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CVirtualDesktopItemElement::IsFocused(CVirtualDesktopItemElement *this)
{
  return *((_BYTE *)this + 168);
}
