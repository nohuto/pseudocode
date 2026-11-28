/*
 * XREFs of ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803E5C40
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180197918 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1803E39F4 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1803E3C68 (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803E3FC8 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803E6420 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x1803E6604 (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::OnListenedEvent(
        AccountsSettingsController *this,
        DirectUI::Element *peFrom,
        DirectUI::Event *pEvent)
{
  const unsigned __int8 *address; // rcx
  char v7; // dl
  DirectUI::Element *peLastElement; // rax
  UID *(__fastcall *rhs)(UID *); // [rsp+40h] [rbp+18h] BYREF

  if ( pEvent )
  {
    if ( pEvent->nStage == 1 )
    {
      rhs = (UID *(__fastcall *)(UID *))DirectUI::Element::KeyboardNavigate;
      if ( operator==(&pEvent->uidType, &rhs)
        && LODWORD(pEvent[1].peTarget) == 12
        && pEvent->peTarget == (DirectUI::Element *)this->_srwlock.Value )
      {
        pEvent->fHandled = 1;
      }
    }
    if ( !pEvent->nStage )
    {
      address = pEvent->uidType._address;
      if ( address == AccountsSettingsUIEvent::ShowProgress._address )
      {
        AccountsSettingsController::_ShowProgressUI((AccountsSettingsController *)((char *)this - 48));
LABEL_13:
        pEvent->fHandled = 1;
        return;
      }
      if ( address == AccountsSettingsUIEvent::MaxProgressComplete._address )
      {
        v7 = 1;
LABEL_12:
        AccountsSettingsController::_ShowAppAccountSettings((AccountsSettingsController *)((char *)this - 48), v7);
        goto LABEL_13;
      }
      if ( address == AccountsSettingsUIEvent::MinProgressComplete._address )
      {
        if ( !LOBYTE(this->_spAccountsSettingsUI.__vftable) )
          goto LABEL_13;
        v7 = BYTE1(this->_spAccountsSettingsUI.__vftable);
        goto LABEL_12;
      }
      if ( address == AccountsSettingsUIEvent::AppAccountSettingsRetrieved._address
        || address == AccountsSettingsUIEvent::AppAccountSettingError._address )
      {
        peLastElement = this->_peLastElement;
        v7 = address == AccountsSettingsUIEvent::AppAccountSettingError._address;
        BYTE1(this->_spAccountsSettingsUI.__vftable) = address == AccountsSettingsUIEvent::AppAccountSettingError._address;
        if ( !peLastElement->__vftable && (this->_peFirstElement->__vftable || !this->_peAddAccountLink->__vftable) )
        {
          LOBYTE(this->_spAccountsSettingsUI.__vftable) = 1;
          goto LABEL_13;
        }
        goto LABEL_12;
      }
      rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
      if ( operator==(&pEvent->uidType, &rhs)
        && peFrom == (DirectUI::Element *)this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable )
      {
        if ( (int)AccountsSettingsUI::Create(
                    (AppInfo *)this->_speAttached._pe,
                    (IPopupBase *)this->_speAttached.CSafeElementProxy::__vftable,
                    1,
                    (AccountsSettingsUI **)&rhs) >= 0
          && (int)AccountsSettingsUI::Show((AccountsSettingsUI *)rhs, 0LL) < 0 )
        {
          AccountsSettingsUI::Destroy((AccountsSettingsUI *)rhs);
        }
        goto LABEL_13;
      }
    }
  }
}
