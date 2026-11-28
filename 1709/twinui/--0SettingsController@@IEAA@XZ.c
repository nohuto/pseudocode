/*
 * XREFs of ??0SettingsController@@IEAA@XZ @ 0x1803ABFB8
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1803AC5E4 (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??0CSafeElementProxy@@IEAA@XZ @ 0x1803ABF6C (--0CSafeElementProxy@@IEAA@XZ.c)
 */

void __fastcall SettingsController::SettingsController(SettingsController *this)
{
  CSafeElementProxy::CSafeElementProxy(this);
  this->CSafeElementProxy::__vftable = (SettingsController_vtbl *)SettingsController::`vftable'{for `CSafeElementProxy'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)SettingsController::`vftable'{for `CSafeElementListenerCB'};
  this->_spHostWindow.ptr_ = 0LL;
  this->_spAppInfo.ptr_ = 0LL;
  this->_fSystemContext = 0;
  this->_peAppPaneContent = 0LL;
  this->_peAccountsButton = 0LL;
  this->_pePermissionsButton = 0LL;
  this->_peRateAndReviewButton = 0LL;
  this->_pePrivacyPolicyButton = 0LL;
  this->_peLastAppButton = 0LL;
  this->_peFirstAppButton = 0LL;
  this->_spszPDPRatingUri._pszStringData = 0LL;
  this->_spszPDPRatingUri._cchStringData = 0LL;
  this->_spszPDPRatingUri._cchStringDataCapacity = 0LL;
  this->_spszPDPPrivacyUri._pszStringData = 0LL;
  this->_spszPDPPrivacyUri._cchStringData = 0LL;
  this->_spszPDPPrivacyUri._cchStringDataCapacity = 0LL;
  this->_spSettingsUI.__vftable = (CSafeElementPtr<SettingsUI>_vtbl *)CSafeElementPtr<DirectUI::Element>::`vftable';
  this->_spSettingsUI._pe = 0LL;
  this->_spScheduler._obj = 0LL;
  this->_spShowProgressTimer._obj = 0LL;
  this->_spMinProgressTimer._obj = 0LL;
  this->_spMaxProgressTimer._obj = 0LL;
  *(_WORD *)&this->_fAppCommandsPending = 0;
  this->_fUIDismissed = 0;
  this->_rgAppWidgets = 0LL;
  this->_cAppWidgets = 0;
  this->_fEnableAccounts = 0;
}
