/*
 * XREFs of ?GetVisualState@CSettingsFlowController@@UEAAJKPEAW4SETTINGS_FLOW_VISUAL_STATE@@@Z @ 0x1803DF7B0
 * Callers:
 *     <none>
 * Callees:
 *     IsPopupVisible @ 0x1803DF86C (IsPopupVisible.c)
 */

__int64 __fastcall CSettingsFlowController::GetVisualState(
        CSettingsFlowController *this,
        unsigned int dwFlags,
        SETTINGS_FLOW_VISUAL_STATE *pState)
{
  AccountsSettingsUI *pe; // rcx
  IPopupBase **v6; // rcx
  SettingsUI *v7; // rcx
  int fSettingsPaneVisible; // [rsp+38h] [rbp+10h] BYREF

  *pState = SFVS_HIDDEN;
  if ( dwFlags == 1 )
  {
    pe = this->_spAccountsSettingsUI._pe;
    if ( !pe || !DirectUI::Element::GetEnabled(pe) )
      return 0LL;
    v6 = (IPopupBase **)this->_spAccountsSettingsUI._pe;
  }
  else
  {
    v7 = this->_spSettingsUI._pe;
    if ( !v7 || !DirectUI::Element::GetEnabled(v7) )
      return 0LL;
    v6 = (IPopupBase **)this->_spSettingsUI._pe;
  }
  IsPopupVisible(v6[27], &fSettingsPaneVisible);
  if ( fSettingsPaneVisible )
    *pState = SFVS_SHOWING;
  return 0LL;
}
