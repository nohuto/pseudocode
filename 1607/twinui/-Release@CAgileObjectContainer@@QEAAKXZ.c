/*
 * XREFs of ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x180165F8C
 * Callers:
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x18002A518 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x18002C018 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18002C748 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x180165B9C (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x180165D88 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180192F2C (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x18026D30C (--1-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x1804C70D0 (--1CSettingsFlow@@MEAA@XZ.c)
 *     _lambda_563e679ae99e1d4485be8d9d5d5b4114_::__lambda_563e679ae99e1d4485be8d9d5d5b4114_ @ 0x18051BAD4 (_lambda_563e679ae99e1d4485be8d9d5d5b4114_--__lambda_563e679ae99e1d4485be8d9d5d5b4114_.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x1805B5A14 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x1805B5B34 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x1805B5C54 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x1805B5E38 (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 *     ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x1805BB760 (--_ECProximityShareOperation@@UEAAPEAXI@Z.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x1805BE5D0 (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1805BED28 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x180043CEC (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CAgileObjectContainer::Release(CAgileObjectContainer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    GlobalInterfaceTable::Revoke(*((_DWORD *)this + 7));
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
    operator delete(this);
  }
  return v2;
}
