/*
 * XREFs of ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x18049B2C0
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x180477B68 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x180124B58 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

void __fastcall CHardwareButtonFlyout::CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  unsigned __int8 v2; // al
  DUI_RESOURCE_MANAGER_INIT_FLAGS v3; // r8d
  CDUINativeHwndHost *v4; // r8
  unsigned int dwAnimationTime; // kr00_4

  v2 = IsComCtl32Present();
  this->_hrInitDUI = -2147024875;
  this->_nThreadMode = 65538;
  v3 = v2 == 0 ? DRMIF_NO_COMCTL : DRMIF_DEFAULT;
  this->_flags = v3;
  this->_hrInitDUI = CDUIResourceManager::InitThread(&g_resmgrHardwareButtonFlyout, 0x10002u, v3);
  this->_dwActiveTime = 3000;
  this->_pEndpointManager = 0LL;
  this->__vftable = (CHardwareButtonFlyout_vtbl *)CHardwareButtonFlyout::`vftable';
  this->_ptcElement = 0LL;
  this->_pDuiHost = 0LL;
  this->_hFlyoutWindow = 0LL;
  this->_hTimerWindow = 0LL;
  this->_dwAnimationTime = 1000;
  this->_hinstImageRes = 0LL;
  this->_hiconAirplaneOn = 0LL;
  this->_hiconAirplaneOff = 0LL;
  this->_hiconAirplaneOnDark = 0LL;
  this->_hiconAirplaneOffDark = 0LL;
  this->_hiconRotationLockOn = 0LL;
  this->_hiconRotationLockOff = 0LL;
  this->_hiconRotationLockOnDark = 0LL;
  this->_hiconRotationLockOffDark = 0LL;
  this->_hiconBrightness = 0LL;
  this->_hiconBrightnessDark = 0LL;
  *(_WORD *)&this->_fInitialized = 256;
  this->_fWaitingForMediaInfoChanged = 0;
  *(_QWORD *)&this->_fLastMute = 0LL;
  *(_WORD *)&this->_iLastBrightnessPercentage = 0;
  this->_pAudioSlider = 0LL;
  this->_spelAudioSlider.__vftable = (CSafeElementListenerPtr<DirectUI::TouchSlider>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  this->_spelAudioSlider._pe = 0LL;
  this->_spelAudioSlider._pselcbOwner = 0LL;
  this->_spelAudioSlider._cbs = CBS_NONE;
  this->_pBrightnessSlider = 0LL;
  this->_spelBrightnessSlider._pe = 0LL;
  this->_spelBrightnessSlider.__vftable = (CSafeElementListenerPtr<DirectUI::TouchSlider>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  this->_spelBrightnessSlider._pselcbOwner = 0LL;
  this->_spelBrightnessSlider._cbs = CBS_NONE;
  this->_CurrentDisplayIcon = 0;
  *(_QWORD *)&this->_fAudioNotificationReceived = 0LL;
  this->_pCurrentAudioEndpoint = 0LL;
  this->_pBacklightController = 0LL;
  this->_spPrivacyUIController.ptr_ = 0LL;
  this->_fDisableDismiss = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&this->_lockScreenStateSubscription);
  this->_pHost = v4;
  dwAnimationTime = this->_dwAnimationTime;
  *(_QWORD *)&this->_rcDisplay.left = v4;
  this->_AlphaDecrementTime = dwAnimationTime / 0xFF;
  *(_QWORD *)&this->_rcDisplay.right = v4;
}
