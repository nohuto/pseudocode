/*
 * XREFs of ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803E6420
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803E5C40 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1803E0988 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x1803E37F0 (-AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1803E3FA0 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x1803E5DD8 (-_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x1803E5E7C (-_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ @ 0x1803E5F7C (-_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x1803E607C (-_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1803E6918 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803E695C (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804A9748 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall AccountsSettingsController::_ShowAppAccountSettings(AccountsSettingsController *this, bool fErrorMode)
{
  DirectUI::SimpleTimer *obj; // rax
  HACTION__ *hAction; // rbp
  AccountsSettingsUI *pe; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // r14
  AccountsSettingsUI *v9; // rcx
  unsigned int v10; // edx
  wchar_t *pszStringData; // rbx
  AccountsSettingsUI *v12; // rsi
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rsi
  AccountsSettingsUI *v16; // rax
  AccountsSettingsUI *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  DirectUI::AutoDefer defer; // [rsp+20h] [rbp-28h] BYREF

  if ( this->_fUIComplete )
    return;
  obj = this->_spShowProgressTimer._obj;
  this->_fUIComplete = 1;
  hAction = obj->_hAction;
  AccountsSettingsController::_StopTimers(this);
  pe = this->_spAccountsSettingsUI._pe;
  v7 = StrToID(L"eApplicationPaneData");
  Descendent = DirectUI::Element::FindDescendent(pe, v7);
  if ( Descendent )
  {
    v9 = this->_spAccountsSettingsUI._pe;
    defer._pElement = v9;
    defer._dwCookie = 0;
    DirectUI::Element::StartDefer(v9, &defer._dwCookie);
    if ( fErrorMode )
    {
      v10 = this->_fAddAccountMode + 11405;
    }
    else
    {
      if ( this->_cAppWidgets || this->_cAppCredentialWidgets )
      {
        pszStringData = this->_spszDescription._pszStringData;
        v12 = this->_spAccountsSettingsUI._pe;
        if ( pszStringData )
        {
          if ( *pszStringData )
          {
            v13 = StrToID(L"eDescriptionText");
            v14 = DirectUI::Element::FindDescendent(v12, v13);
            v15 = v14;
            if ( v14 )
            {
              if ( DUI_SetElementTextAndAccName(v14, pszStringData, 0LL) >= 0 )
                DirectUI::Element::SetLayoutPos(v15, 1);
            }
          }
        }
        AccountsSettingsController::_AddAppAccountProviderElements(this);
        AccountsSettingsController::_AddAppCredentialElements(this);
        AccountsSettingsController::_AddProviderAddAccountLink(this);
        AccountsSettingsController::_AddAccountCommandElements(this);
        goto LABEL_15;
      }
      v10 = 11419;
    }
    AccountsSettingsUI::AddErrorHeaderInfo(this->_spAccountsSettingsUI._pe, v10);
LABEL_15:
    if ( defer._dwCookie )
      DirectUI::Element::EndDefer(defer._pElement, defer._dwCookie);
    AccountsSettingsController::_TransitionApplicationPaneContent(
      this,
      Descendent,
      (TRANSITION_CONTENT_TYPE)((hAction != 0LL) + 1));
    this->_spAccountsSettingsUI._pe->_peDefaultAppPaneFocusElement = this->_peFirstElement;
    v16 = this->_spAccountsSettingsUI._pe;
    if ( v16->_fInvokedByKeyboard )
    {
      v16->_fShowKeyFocus = 1;
      SettingsUI::RefreshShowKeyFocusState(this->_spAccountsSettingsUI._pe);
      AccountsSettingsUI::SetDefaultFocusableElement(this->_spAccountsSettingsUI._pe);
    }
    return;
  }
  v17 = this->_spAccountsSettingsUI._pe;
  v18 = StrToID(L"eApplicationPaneEmpty");
  v19 = DirectUI::Element::FindDescendent(v17, v18);
  if ( v19 )
    AccountsSettingsController::_TransitionApplicationPaneContent(this, v19, TCT_SWITCH_LAYOUT);
}
