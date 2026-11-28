/*
 * XREFs of ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x1803E607C
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803E6420 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1803E40A4 (-ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsController::_AddProviderAddAccountLink(AccountsSettingsController *this)
{
  bool v2; // zf
  DirectUI::Element *peAddAccountLink; // rcx

  if ( !this->_fAddAccountMode
    && this->_fShowAddAccountLink
    && AccountsSettingsUI::ShowProviderAddAccountLink(this->_spAccountsSettingsUI._pe, &this->_peAddAccountLink) >= 0 )
  {
    v2 = this->_peFirstElement == 0LL;
    peAddAccountLink = this->_peAddAccountLink;
    this->_peLastElement = peAddAccountLink;
    if ( v2 )
      this->_peFirstElement = peAddAccountLink;
    DirectUI::Element::AddListener(peAddAccountLink, &this->CSafeElementListenerCB);
  }
}
