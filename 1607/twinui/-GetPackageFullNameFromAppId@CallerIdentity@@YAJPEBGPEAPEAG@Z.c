/*
 * XREFs of ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800FE0D0
 * Callers:
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18002A28C (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x180032BE4 (-RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x180063854 (-GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z.c)
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A678 (-_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180154474 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x180154F78 (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x180157698 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 *     ?s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z @ 0x1802BA060 (-s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z.c)
 *     ?GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT@@@Z @ 0x1802CF3C8 (-GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18039642C (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?GetPackageFullNameFromAppId@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAG@Z @ 0x180454030 (-GetPackageFullNameFromAppId@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x1804D3D30 (-GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180101200 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

LONG __fastcall CallerIdentity::GetPackageFullNameFromAppId(
        CallerIdentity *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v3; // esi
  int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  wchar_t *v8; // rax
  int v9; // r9d
  wchar_t v10; // cx
  wchar_t *v11; // rax
  __int64 v12; // rdx
  WCHAR *v13; // rcx
  WCHAR v14; // ax
  LONG result; // eax
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rdi
  unsigned __int16 *v18; // rax
  _BYTE v19[32]; // [rsp+0h] [rbp-308h] BYREF
  UINT32 *bufferLength; // [rsp+20h] [rbp-2E8h]
  WCHAR *buffer; // [rsp+28h] [rbp-2E0h]
  UINT32 *packageProperties; // [rsp+30h] [rbp-2D8h]
  UINT32 count; // [rsp+40h] [rbp-2C8h] BYREF
  UINT32 v24; // [rsp+44h] [rbp-2C4h] BYREF
  PWSTR packageFullNames; // [rsp+48h] [rbp-2C0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-2B8h] BYREF
  wchar_t Str[136]; // [rsp+E0h] [rbp-228h] BYREF
  WCHAR v28[128]; // [rsp+1F0h] [rbp-118h] BYREF

  v3 = 0;
  v24 = 128;
  *(_QWORD *)a2 = 0LL;
  packageFullNames = 0LL;
  v4 = 1;
  count = 1;
  if ( v19 != (_BYTE *)-80LL )
    packageFamilyName[0] = 0;
  v6 = 130LL;
  v7 = this - (CallerIdentity *)Str;
  v8 = Str;
  v9 = 0;
  while ( v6 != -2147483516 )
  {
    v10 = *(wchar_t *)((char *)v8 + v7);
    if ( !v10 )
      break;
    *v8++ = v10;
    if ( !--v6 )
    {
      --v8;
      v9 = -2147024774;
      break;
    }
  }
  *v8 = 0;
  if ( v9 < 0 )
  {
    v4 = -2147024809;
  }
  else
  {
    v11 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v11 && v11[1] )
    {
      *v11 = 0;
      if ( v19 != (_BYTE *)-80LL )
      {
        v4 = 0;
        v12 = 65LL;
        v13 = packageFamilyName;
        while ( v12 != -2147483581 )
        {
          v14 = *(WCHAR *)((char *)v13 + (char *)Str - (char *)packageFamilyName);
          if ( !v14 )
            break;
          *v13++ = v14;
          if ( !--v12 )
          {
            --v13;
            v4 = -2147024774;
            break;
          }
        }
        *v13 = 0;
      }
    }
    else
    {
      v4 = -2147024809;
    }
  }
  if ( v4 < 0 )
    return v4;
  result = FindPackagesByPackageFamily(packageFamilyName, 0x10u, &count, &packageFullNames, &v24, v28, 0LL);
  if ( result >= 0 )
  {
    if ( count == 1 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( v28[v16] );
      v17 = v16 + 1;
      *(_QWORD *)a2 = 0LL;
      if ( v16 + 1 < v16 )
        return -2147024362;
      *(_QWORD *)a2 = 0LL;
      if ( !is_mul_ok(v17, 2uLL) )
        return -2147024362;
      v18 = (unsigned __int16 *)CoTaskMemAlloc(2 * v17);
      *(_QWORD *)a2 = v18;
      if ( !v18 )
        return -2147024882;
      StringCchCopyNExW(
        v18,
        v16 + 1,
        (const unsigned __int16 *)v28,
        v16,
        (unsigned __int16 **)bufferLength,
        (unsigned __int64 *)buffer,
        (unsigned int)packageProperties);
      return v3;
    }
    else
    {
      return -2147221165;
    }
  }
  return result;
}
