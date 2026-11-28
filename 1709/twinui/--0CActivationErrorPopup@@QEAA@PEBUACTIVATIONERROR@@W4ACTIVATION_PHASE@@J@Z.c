/*
 * XREFs of ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x18016EBBC
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180174BE0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     IsComCtl32Present @ 0x1800F3D48 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180472360 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

void __fastcall CActivationErrorPopup::CActivationErrorPopup(
        CActivationErrorPopup *this,
        const ACTIVATIONERROR *pError,
        ACTIVATION_PHASE activationPhase,
        HRESULT hError)
{
  unsigned __int8 v8; // al
  DUI_RESOURCE_MANAGER_INIT_FLAGS v9; // r8d

  v8 = IsComCtl32Present();
  this->_hrInitDUI = -2147024875;
  this->_nThreadMode = 2;
  v9 = v8 == 0 ? DRMIF_NO_COMCTL : DRMIF_DEFAULT;
  this->_flags = v9;
  this->_hrInitDUI = CDUIResourceManager::InitThread(&g_resmgrActivationErrorPopupDUI, 2u, v9);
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
  this->_hError = hError;
  this->_peContent = 0LL;
  this->_activationPhase = activationPhase;
}
