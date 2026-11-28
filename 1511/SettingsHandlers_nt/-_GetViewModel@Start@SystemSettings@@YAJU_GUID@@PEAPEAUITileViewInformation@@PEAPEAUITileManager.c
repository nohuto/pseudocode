/*
 * XREFs of ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x18020520C
 * Callers:
 *     ?GetValue@?$StartPlacesBase@VCBoolSetting_True@DataModel@SystemSettings@@@Start@SystemSettings@@UEAA_NXZ @ 0x180202940 (-GetValue@-$StartPlacesBase@VCBoolSetting_True@DataModel@SystemSettings@@@Start@SystemSettings@@.c)
 *     ?GetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAA_NXZ @ 0x180202B50 (-GetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAA_NXZ @ 0x180202DE0 (-GetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@StartSize@Start@SystemSettings@@UEAA_NXZ @ 0x180203200 (-GetValue@StartSize@Start@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@UEAAJ_N@Z @ 0x180203940 (-SetValue@-$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@.c)
 *     ?SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z @ 0x180203D30 (-SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z @ 0x180204080 (-SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z @ 0x180204390 (-SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x180204650 (-SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_DoesTileExist@?$StartPlacesBase@VCBoolSetting_True@DataModel@SystemSettings@@@Start@SystemSettings@@AEAA_NXZ @ 0x180204F4C (-_DoesTileExist@-$StartPlacesBase@VCBoolSetting_True@DataModel@SystemSettings@@@Start@SystemSett.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x180273598 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Start::_GetViewModel(
        SystemSettings::Start *this,
        struct _GUID *a2,
        struct ITileViewInformation **a3,
        struct ITileManager **a4)
{
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int128 v14; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF
  __int64 v17; // [rsp+80h] [rbp+40h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v8 = TileDataLayerProvider_CreateInstance(v7, &v17);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v10 = v17;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
    v9 = v11;
    if ( v11 >= 0 )
    {
      if ( a3
        && (v11 = (*(__int64 (__fastcall **)(__int64, struct ITileViewInformation **))(*(_QWORD *)v10 + 32LL))(v10, a3),
            v9 = v11,
            v11 < 0) )
      {
        v12 = 60LL;
      }
      else
      {
        v14 = *(_OWORD *)this;
        v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, struct _GUID *))(*(_QWORD *)v16 + 64LL))(v16, &v14, a2);
        v9 = v11;
        if ( v11 >= 0 )
        {
LABEL_13:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          goto LABEL_14;
        }
        v12 = 62LL;
      }
    }
    else
    {
      v12 = 57LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    55LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
    (const char *)(unsigned int)v8);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v9;
}
