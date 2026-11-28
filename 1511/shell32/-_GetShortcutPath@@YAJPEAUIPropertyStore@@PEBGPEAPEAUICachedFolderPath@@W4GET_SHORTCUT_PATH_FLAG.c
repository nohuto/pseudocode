/*
 * XREFs of ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803FECE4
 * Callers:
 *     ?_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z @ 0x1803FDE2C (-_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z.c)
 *     ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803FEBBC (-_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z.c)
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180401520 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$Make@VCCachedFolderPath@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x1803F9398 (--$Make@VCCachedFolderPath@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x1803FA6AC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x1803FF140 (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 */

__int64 __fastcall _GetShortcutPath(
        CCachedFolderPath *a1,
        __int64 a2,
        struct ICachedFolderPath **a3,
        char a4,
        char **a5)
{
  struct ICachedFolderPath *v7; // r14
  int PackageTilesFolder; // edi
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  CCachedFolderPath **v11; // rax
  const WCHAR *v12; // rbx
  CCachedFolderPath *v13; // r14
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  CCachedFolderPath *v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+38h] [rbp-C8h]
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+50h] [rbp-B0h]
  char **v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  LPCWSTR pszPath; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v30; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A0h] [rbp-60h]
  WCHAR v33[264]; // [rsp+B0h] [rbp-50h] BYREF

  v25 = a2;
  v24 = a5;
  if ( a5 )
    *a5 = 0LL;
  v7 = *a3;
  v21 = a4 & 0x10;
  if ( (a4 & 0x10) == 0 && (!a5 || !a2) )
    return (unsigned int)-2147024809;
  PackageTilesFolder = 0;
  v9 = -1LL;
  if ( v7 )
    goto LABEL_45;
  if ( (a4 & 1) != 0 )
  {
    if ( a1 )
    {
      v10 = *(_QWORD *)a1;
      v20 = a1;
      (*(void (__fastcall **)(CCachedFolderPath *))(v10 + 8))(a1);
      v23 = 17;
      v22 = PKEY_AppUserModel_PackageFamilyName;
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      PackageTilesFolder = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v20, &v22, &v27);
      if ( PackageTilesFolder < 0 )
      {
        if ( _IsDualMode((struct CPropertyStoreHelper *)&v20) )
        {
          v30 = 0LL;
          v22 = PKEY_AppUserModel_ParentID;
          v31 = 0LL;
          v32 = 0LL;
          v23 = 19;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
          v31 = -1LL;
          v32 = -1LL;
          PackageTilesFolder = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v20, &v22, &v30);
          if ( PackageTilesFolder >= 0 )
            PackageTilesFolder = GetPackageTilesFolder(v30, a3);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        }
      }
      else
      {
        PackageTilesFolder = GetPackageTilesFolder(v27, a3);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v20);
    }
    else
    {
      PackageTilesFolder = -2147024809;
    }
  }
  else
  {
    v11 = Microsoft::WRL::Details::Make<CCachedFolderPath>(&v20);
    v12 = (const WCHAR *)*v11;
    *v11 = 0LL;
    v13 = v20;
    pszPath = v12;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v12 )
    {
      v14 = *(_QWORD *)v12;
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      PackageTilesFolder = (*(__int64 (__fastcall **)(const WCHAR *, const GUID *, _QWORD))(v14 + 24))(
                             v12,
                             &FOLDERID_RoamingTiles,
                             0LL);
      if ( PackageTilesFolder >= 0 )
      {
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v12 + 8LL))(v12);
        *a3 = (struct ICachedFolderPath *)v12;
        PackageTilesFolder = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    }
    else
    {
      PackageTilesFolder = -2147024882;
    }
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&pszPath);
  }
  v7 = *a3;
  if ( PackageTilesFolder >= 0 )
  {
LABEL_45:
    if ( (a4 & 8) != 0 )
    {
      (*(void (__fastcall **)(struct ICachedFolderPath *, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &pszPath);
      v15 = SHCreateDirectoryExW(0LL, pszPath, 0LL);
      PackageTilesFolder = v15;
      if ( v15 > 0 )
        PackageTilesFolder = (unsigned __int16)v15 | 0x80070000;
      if ( PackageTilesFolder == -2147024816 || PackageTilesFolder == -2147024713 )
        PackageTilesFolder = 0;
    }
    if ( PackageTilesFolder >= 0 && !v21 )
    {
      (*(void (__fastcall **)(struct ICachedFolderPath *, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &pszPath);
      v19 = v25;
      PackageTilesFolder = StringCchPrintfW(v33, 260LL, L"%s\\%s.lnk", pszPath);
      if ( PackageTilesFolder >= 0 )
      {
        if ( (a4 & 4) != 0 )
        {
          if ( PathFileExistsW(v33) )
          {
            do
LABEL_40:
              ++v9;
            while ( v33[v9] );
            return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v17, v16, v33, v9, v19, v24);
          }
          PackageTilesFolder = ResultFromKnownLastError();
        }
        if ( PackageTilesFolder < 0 )
          return (unsigned int)PackageTilesFolder;
        goto LABEL_40;
      }
    }
  }
  return (unsigned int)PackageTilesFolder;
}
