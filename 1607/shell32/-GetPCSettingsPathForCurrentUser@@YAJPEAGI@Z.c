/*
 * XREFs of ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x18000F190
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x180008750 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18001FF80 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802DF0BC (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?GetPCSettingsPathForCurrentUserWithOptions@@YAJPEAGIW4PCSettingsPath@@@Z @ 0x18000F2E4 (-GetPCSettingsPathForCurrentUserWithOptions@@YAJPEAGIW4PCSettingsPath@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180108940 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetPCSettingsPathForCurrentUser(PWSTR pszPathOut)
{
  HRESULT PCSettingsPathForCurrentUserWithOptions; // edi
  __int64 v3; // rcx
  ULONG pcchLanguagesBuffer; // [rsp+20h] [rbp-E0h] BYREF
  ULONG pulNumLanguages; // [rsp+24h] [rbp-DCh] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR pszMore[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+50h] [rbp-B0h] BYREF

  PCSettingsPathForCurrentUserWithOptions = GetPCSettingsPathForCurrentUserWithOptions(pszPathIn);
  if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
  {
    memset(pszMore, 0, 24);
    pulNumLanguages = 0;
    pcchLanguagesBuffer = 0;
    if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
      || (PCSettingsPathForCurrentUserWithOptions = ResultFromKnownLastError(),
          PCSettingsPathForCurrentUserWithOptions >= 0) )
    {
      pwszLanguagesBuffer = 0LL;
      PCSettingsPathForCurrentUserWithOptions = _AllocArray<unsigned short,CTCoAllocPolicy>(
                                                  v3,
                                                  1LL,
                                                  pcchLanguagesBuffer,
                                                  &pwszLanguagesBuffer);
      if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
      {
        if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer)
          || (PCSettingsPathForCurrentUserWithOptions = ResultFromKnownLastError(),
              PCSettingsPathForCurrentUserWithOptions >= 0) )
        {
          PCSettingsPathForCurrentUserWithOptions = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                      pszMore,
                                                      pwszLanguagesBuffer,
                                                      -1LL);
          if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
            PCSettingsPathForCurrentUserWithOptions = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore[0]);
        }
      }
      CoTaskMemFree(pwszLanguagesBuffer);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszMore);
  }
  return (unsigned int)PCSettingsPathForCurrentUserWithOptions;
}
