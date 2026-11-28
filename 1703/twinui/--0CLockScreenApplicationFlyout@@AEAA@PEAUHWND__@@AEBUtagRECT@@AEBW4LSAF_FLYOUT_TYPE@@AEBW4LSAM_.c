/*
 * XREFs of ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802E48BC
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802E57F8 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 * Callees:
 *     IsComCtl32Present @ 0x180124B58 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

void __fastcall CLockScreenApplicationFlyout::CLockScreenApplicationFlyout(
        CLockScreenApplicationFlyout *this,
        HWND__ *hwndOwner,
        const tagRECT *rectLocation,
        LSAF_FLYOUT_TYPE *type,
        LSAM_DOCK_LOCATION *dock)
{
  unsigned __int8 v9; // al
  DUI_RESOURCE_MANAGER_INIT_FLAGS v10; // r8d

  this->__vftable = (CLockScreenApplicationFlyout_vtbl *)CSafeElementListenerCB::`vftable';
  v9 = IsComCtl32Present();
  this->_hrInitDUI = -2147024875;
  this->_nThreadMode = 65538;
  v10 = v9 == 0 ? DRMIF_NO_COMCTL : DRMIF_DEFAULT;
  this->_flags = v10;
  this->_hrInitDUI = CDUIResourceManager::InitThread(&g_resmgrLockScreenFlyoutDUI, 0x10002u, v10);
  this->__vftable = (CLockScreenApplicationFlyout_vtbl *)CLockScreenApplicationFlyout::`vftable';
  this->_type = *type;
  this->_dock = *dock;
  this->_hwndOwner = hwndOwner;
  this->_rectLocation = *rectLocation;
  this->_pPopupWindow = 0LL;
  this->_pszSelectedItem = 0LL;
  this->_lsafst = LSAFST_NONE;
  this->_pszCurrentAppId = 0LL;
  this->_fShowClearSelection = 0;
  this->_lsac = LSAC_NONE;
  this->_spListener.__vftable = (CSafeElementListenerPtr<DirectUI::Element>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  this->_spListener._pe = 0LL;
  this->_spListener._pselcbOwner = 0LL;
  this->_spListener._cbs = CBS_NONE;
  this->_hrDialogResult = -2147023673;
  this->_hEventDismiss = 0LL;
  this->_fClosed = 0;
  this->_szFlyoutTitle[0] = 0;
}
