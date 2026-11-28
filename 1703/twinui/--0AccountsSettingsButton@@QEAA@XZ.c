/*
 * XREFs of ??0AccountsSettingsButton@@QEAA@XZ @ 0x1803E41D4
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x1803E4388 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsButton::AccountsSettingsButton(AccountsSettingsButton *this)
{
  DirectUI::TouchButton::TouchButton(this);
  this->__vftable = (AccountsSettingsButton_vtbl *)AccountsSettingsButton::`vftable';
  this->_spOwner.ptr_ = 0LL;
  this->_spfCommand.ptr_ = 0LL;
  this->_spszProviderName._pszStringData = 0LL;
  this->_spszProviderName._cchStringData = 0LL;
  this->_spszProviderName._cchStringDataCapacity = 0LL;
  this->_spszUserName._pszStringData = 0LL;
  this->_spszUserName._cchStringData = 0LL;
  this->_spszUserName._cchStringDataCapacity = 0LL;
  this->_spAppInfo.ptr_ = 0LL;
  this->_uiIndex = -1;
  this->_eActions = ACA_NONE;
  this->_eType = AT_NONE;
  this->_spvLightIcon._pv = 0LL;
  this->_spvDarkIcon._pv = 0LL;
  this->_bDefaultIcon = 0;
}
