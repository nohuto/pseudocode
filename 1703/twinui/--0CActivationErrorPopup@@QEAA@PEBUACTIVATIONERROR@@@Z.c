/*
 * XREFs of ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@@Z @ 0x180197824
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18019D270 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 * Callees:
 *     IsComCtl32Present @ 0x180124B58 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

void __fastcall CActivationErrorPopup::CActivationErrorPopup(
        CActivationErrorPopup *this,
        const ACTIVATIONERROR *pError)
{
  unsigned __int8 v4; // al
  DUI_RESOURCE_MANAGER_INIT_FLAGS v5; // r8d

  v4 = IsComCtl32Present();
  this->_hrInitDUI = -2147024875;
  this->_nThreadMode = 2;
  v5 = v4 == 0 ? DRMIF_NO_COMCTL : DRMIF_DEFAULT;
  this->_flags = v5;
  this->_hrInitDUI = CDUIResourceManager::InitThread(&g_resmgrActivationErrorPopupDUI, 2u, v5);
  this->_pError = pError;
  this->__vftable = (CActivationErrorPopup_vtbl *)CActivationErrorPopup::`vftable';
  this->_spszAppName._pszStringData = 0LL;
  this->_spszAppName._cchStringData = 0LL;
  this->_spszAppName._cchStringDataCapacity = 0LL;
  this->_spListener.__vftable = (CSafeElementListenerPtr<DirectUI::Element>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  this->_spListener._pe = 0LL;
  this->_spListener._pselcbOwner = 0LL;
  this->_spListener._cbs = CBS_NONE;
  this->_spPopup.ptr_ = 0LL;
  this->_peContent = 0LL;
}
