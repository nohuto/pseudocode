/*
 * XREFs of ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B06C8
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800B03AC (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800B057C (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x1803DF2A8 (--1-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x1803DF318 (--1CSettingsFlow@@MEAA@XZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x180446528 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     _lambda_3544d064fcc90e50ebd4682c932c0b09_::__lambda_3544d064fcc90e50ebd4682c932c0b09_ @ 0x180446E10 (_lambda_3544d064fcc90e50ebd4682c932c0b09_--__lambda_3544d064fcc90e50ebd4682c932c0b09_.c)
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x180446E40 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     ??_E?$CTaskWrapper@V_lambda_3544d064fcc90e50ebd4682c932c0b09_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804470B0 (--_E-$CTaskWrapper@V_lambda_3544d064fcc90e50ebd4682c932c0b09_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_E?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180447110 (--_E-$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180447574 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x180447ABC (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x1804EDB4C (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x1804EDC18 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x1804EDCE4 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x1804EDE9C (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 *     ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x1804F3730 (--_ECProximityShareOperation@@UEAAPEAXI@Z.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x1804F63C8 (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1804F6A50 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18018D778 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 */

__int64 __fastcall CAgileObjectContainer::Release(CAgileObjectContainer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(&this->_cRef);
  if ( !v2 && this )
  {
    GlobalInterfaceTable::Revoke(this->_cookie);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spCookieThreadRef);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&this->_gitPtr);
    operator delete(this);
  }
  return v2;
}
