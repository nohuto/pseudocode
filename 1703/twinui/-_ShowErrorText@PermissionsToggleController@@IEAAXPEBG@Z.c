/*
 * XREFs of ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1804EE514
 * Callers:
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1804EE07C (-Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISe.c)
 *     ?OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804EE3C0 (-OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804A9748 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall PermissionsToggleController::_ShowErrorText(
        PermissionsToggleController *this,
        const wchar_t *pszErrorText)
{
  if ( pszErrorText )
  {
    if ( (int)DUI_SetElementTextAndAccName(this->_peErrorText, pszErrorText, 0LL) >= 0 )
      DirectUI::Element::SetVisible(this->_peErrorText, 1);
  }
}
