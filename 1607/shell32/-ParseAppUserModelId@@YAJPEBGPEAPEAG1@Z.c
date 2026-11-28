/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18003A7CC
 * Callers:
 *     ?GetAppPackageFamilyName@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAG@Z @ 0x180027A38 (-GetAppPackageFamilyName@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAG@Z.c)
 *     ?FindModernAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180038AF0 (-FindModernAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x180044718 (GetPidlsFromTaskbarLayout.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1804097AC (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x18041D490 (-GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBGH0KK@Z @ 0x18041DB30 (-InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBGH0KK@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x18052DC40 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18054E0D8 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1800D40E8 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(const unsigned __int16 *a1, LPVOID *a2, unsigned __int16 **a3)
{
  int v5; // eax
  int v6; // edx
  int v7; // ecx
  __int64 v8; // rsi
  int v9; // edi
  __int64 v11; // r9
  unsigned __int64 v12; // [rsp+20h] [rbp-158h]
  unsigned __int16 v13[72]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int16 v14[72]; // [rsp+C0h] [rbp-B8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v5 = ParseAppUserModelId(a1, v13, (unsigned __int64)a3, v14, v12);
  v8 = -1LL;
  v9 = v5;
  if ( a2 && v5 >= 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v13[v11] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, (unsigned int)v13, v11);
  }
  if ( a3 && v9 >= 0 )
  {
    do
      ++v8;
    while ( v14[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, (unsigned int)v14, v8);
    if ( v9 < 0 && a2 )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v9;
}
