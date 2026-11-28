/*
 * XREFs of ??0AccountActionsUI@@QEAA@XZ @ 0x1803E6AC8
 * Callers:
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x1803E6DB0 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 * Callees:
 *     IsComCtl32Present @ 0x180124B58 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

void __fastcall AccountActionsUI::AccountActionsUI(AccountActionsUI *this)
{
  unsigned __int8 v2; // al
  DUI_RESOURCE_MANAGER_INIT_FLAGS v3; // r8d

  DirectUI::Element::Element(this);
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  this->_hrInitDUI = -2147024875;
  this->_nThreadMode = 65538;
  v3 = v2 == 0 ? DRMIF_NO_COMCTL : DRMIF_DEFAULT;
  this->_flags = v3;
  this->_hrInitDUI = CDUIResourceManager::InitThread(&g_AccountActionsDUIResourceManager, 0x10002u, v3);
  this->DirectUI::Element::__vftable = (AccountActionsUI_vtbl *)AccountActionsUI::`vftable'{for `DirectUI::Element'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)AccountActionsUI::`vftable'{for `CSafeElementListenerCB'};
  this->_eType = AT_NONE;
  this->_spszResource._pszStringData = 0LL;
  this->_spszResource._cchStringData = 0LL;
  this->_spszResource._cchStringDataCapacity = 0LL;
  this->_spszIdentity._pszStringData = 0LL;
  this->_spszIdentity._cchStringData = 0LL;
  this->_spszIdentity._cchStringDataCapacity = 0LL;
  this->_spAppInfo.ptr_ = 0LL;
  this->_spHostWindow.ptr_ = 0LL;
  this->_peReconnectButton = 0LL;
  this->_peRemoveButton = 0LL;
  this->_peViewButton = 0LL;
  this->_peManageButton = 0LL;
  this->_peMoreButton = 0LL;
  this->_peFirstActionButton = 0LL;
  this->_peLastActionButton = 0LL;
}
