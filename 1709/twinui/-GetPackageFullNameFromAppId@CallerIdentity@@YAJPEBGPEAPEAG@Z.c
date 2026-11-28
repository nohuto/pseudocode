/*
 * XREFs of ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180051020
 * Callers:
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180015E68 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x18001B928 (-RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ.c)
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18005C314 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x18005F4D8 (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z @ 0x1800E7774 (-s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18017C254 (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT@@@Z @ 0x1801A580C (-GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18027CA10 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x1803B6870 (-GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGUIconLoadingInputs2@1@PEAUIconData2@1@@Z @ 0x18047877C (-GetIconData@ImmersiveIcons@@YAJPEBGUIconLoadingInputs2@1@PEAUIconData2@1@@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1804A04A4 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E660 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

HRESULT __fastcall CallerIdentity::GetPackageFullNameFromAppId(const wchar_t *pszAppId, wchar_t **ppszPackageFullName)
{
  int v2; // esi
  signed __int64 v3; // r9
  __int64 v5; // r8
  wchar_t *v6; // rax
  int v7; // r10d
  wchar_t v8; // cx
  wchar_t *v9; // rax
  int v10; // r9d
  __int64 v11; // rdx
  wchar_t *v12; // rcx
  wchar_t v13; // ax
  HRESULT result; // eax
  bool v15; // sf
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rdi
  wchar_t *v18; // rax
  unsigned int cPackages; // [rsp+40h] [rbp-2C8h] BYREF
  unsigned int cchPackageFullNameBuffer; // [rsp+44h] [rbp-2C4h] BYREF
  wchar_t *pszPackageFullName; // [rsp+48h] [rbp-2C0h] BYREF
  wchar_t szPackageFamilyName[72]; // [rsp+50h] [rbp-2B8h] BYREF
  wchar_t Str[136]; // [rsp+E0h] [rbp-228h] BYREF
  wchar_t szPackageFullNameBuffer[128]; // [rsp+1F0h] [rbp-118h] BYREF

  v2 = 0;
  cchPackageFullNameBuffer = 128;
  *ppszPackageFullName = 0LL;
  pszPackageFullName = 0LL;
  v3 = (char *)pszAppId - (char *)Str;
  cPackages = 1;
  szPackageFamilyName[0] = 0;
  v5 = 130LL;
  v6 = Str;
  v7 = 0;
  while ( v5 != -2147483516 )
  {
    v8 = *(wchar_t *)((char *)v6 + v3);
    if ( !v8 )
      break;
    *v6++ = v8;
    if ( !--v5 )
    {
      --v6;
      v7 = -2147024774;
      break;
    }
  }
  *v6 = 0;
  if ( v7 < 0 )
  {
    v10 = -2147024809;
  }
  else
  {
    v9 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v9 && v9[1] )
    {
      *v9 = 0;
      v10 = 0;
      v11 = 65LL;
      v12 = szPackageFamilyName;
      while ( v11 != -2147483581 )
      {
        v13 = *(wchar_t *)((char *)v12 + (char *)Str - (char *)szPackageFamilyName);
        if ( !v13 )
          break;
        *v12++ = v13;
        if ( !--v11 )
        {
          --v12;
          v10 = -2147024774;
          break;
        }
      }
      *v12 = 0;
    }
    else
    {
      v10 = -2147024809;
    }
  }
  if ( v10 < 0 )
    return v10;
  result = FindPackagesByPackageFamily(
             szPackageFamilyName,
             0x10u,
             &cPackages,
             &pszPackageFullName,
             &cchPackageFullNameBuffer,
             szPackageFullNameBuffer,
             0LL);
  v15 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v15 = result < 0;
  }
  if ( !v15 )
  {
    if ( cPackages == 1 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( szPackageFullNameBuffer[v16] );
      v17 = v16 + 1;
      *ppszPackageFullName = 0LL;
      if ( v16 + 1 < v16 )
        return -2147024362;
      *ppszPackageFullName = 0LL;
      if ( !is_mul_ok(v17, 2uLL) )
        return -2147024362;
      v18 = (wchar_t *)CoTaskMemAlloc(2 * v17);
      *ppszPackageFullName = v18;
      if ( !v18 )
        return -2147024882;
      StringCchCopyNExW(v18, v16 + 1, szPackageFullNameBuffer, v16);
      return v2;
    }
    else
    {
      return -2147221165;
    }
  }
  return result;
}
