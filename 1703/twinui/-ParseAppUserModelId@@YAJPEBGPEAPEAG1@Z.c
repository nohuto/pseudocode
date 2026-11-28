/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800304A0
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x18002475C (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002EE70 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18002FEC0 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18029AE44 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803A93A8 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x1803DF108 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 *     _lambda_a7babc43414f5e59c0e3c34e043606a8_::operator() @ 0x1804A3970 (_lambda_a7babc43414f5e59c0e3c34e043606a8_--operator().c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x1804A5D50 (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z @ 0x1804A69C0 (-_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804A7E24 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1804B0C20 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x1804B9460 (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804C70F8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x1804CAD7C (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1804D3D1C (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1800306D0 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(
        const wchar_t *pszAppUserModelId,
        wchar_t **ppszPackageFamilyName,
        wchar_t **ppszPackageRelativeApplicationId)
{
  int v5; // eax
  unsigned int v6; // edx
  void *v7; // rcx
  unsigned __int64 v8; // rsi
  int v9; // edi
  unsigned __int64 v11; // r9
  unsigned __int64 dwFlags; // [rsp+20h] [rbp-158h]
  wchar_t szPackageFamilyName[72]; // [rsp+30h] [rbp-148h] BYREF
  wchar_t szPackageRelativeApplicationId[72]; // [rsp+C0h] [rbp-B8h] BYREF

  if ( ppszPackageFamilyName )
    *ppszPackageFamilyName = 0LL;
  if ( ppszPackageRelativeApplicationId )
    *ppszPackageRelativeApplicationId = 0LL;
  v5 = ParseAppUserModelId(
         pszAppUserModelId,
         szPackageFamilyName,
         (unsigned __int64)ppszPackageRelativeApplicationId,
         szPackageRelativeApplicationId,
         0x41uLL);
  v8 = -1LL;
  v9 = v5;
  if ( ppszPackageFamilyName && v5 >= 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( szPackageFamilyName[v11] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, szPackageFamilyName, v11, dwFlags, ppszPackageFamilyName);
  }
  if ( ppszPackageRelativeApplicationId && v9 >= 0 )
  {
    do
      ++v8;
    while ( szPackageRelativeApplicationId[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(
           v7,
           v6,
           szPackageRelativeApplicationId,
           v8,
           dwFlags,
           ppszPackageRelativeApplicationId);
    if ( v9 < 0 && ppszPackageFamilyName )
    {
      CoTaskMemFree(*ppszPackageFamilyName);
      *ppszPackageFamilyName = 0LL;
    }
  }
  return (unsigned int)v9;
}
