/*
 * XREFs of ?_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x18009390C
 * Callers:
 *     ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180093688 (-_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@Sto.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x18001F908 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@SA_NXZ @ 0x18001FB24 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@S.c)
 */

char __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::_PackageInExceptionList(
        SystemSettings::DataModel::CBackgroundAppsAppList *this,
        const WCHAR *a2)
{
  __int64 v2; // rax
  int v3; // edi
  __int64 v6; // rbx
  UINT32 packageRelativeApplicationIdLength; // [rsp+30h] [rbp-158h] BYREF
  UINT32 packageFamilyNameLength[3]; // [rsp+34h] [rbp-154h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+D0h] [rbp-B8h] BYREF

  v2 = *((_QWORD *)this + 12);
  v3 = 0;
  if ( *(int *)(v2 + 32) <= 0 )
  {
LABEL_5:
    if ( !wil::Feature<__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations>::__private_IsEnabled((__int64)this) )
      return 0;
    if ( !IsBrowserReplacementFeaturePresent() )
      return 0;
    packageFamilyNameLength[0] = 65;
    packageRelativeApplicationIdLength = 66;
    if ( ParseApplicationUserModelId(
           a2,
           packageFamilyNameLength,
           packageFamilyName,
           &packageRelativeApplicationIdLength,
           packageRelativeApplicationId)
      || CompareStringOrdinal(packageFamilyName, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe", -1, 1) != 2 )
    {
      return 0;
    }
  }
  else
  {
    v6 = 0LL;
    while ( _wcsicmp(*(const wchar_t **)(v6 + *(_QWORD *)(v2 + 24)), (const wchar_t *)a2) )
    {
      v2 = *((_QWORD *)this + 12);
      ++v3;
      v6 += 8LL;
      if ( v3 >= *(_DWORD *)(v2 + 32) )
        goto LABEL_5;
    }
  }
  return 1;
}
