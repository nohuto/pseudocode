/*
 * XREFs of ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180390404
 * Callers:
 *     ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180390328 (-_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001980C (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BD8E8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x18038DF8C (--$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x18038E978 (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x180390838 (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 */

__int64 __fastcall _GetShortcutPath(const WCHAR *a1, __int64 a2, struct ICachedFolderPath **a3, char a4, char **a5)
{
  struct ICachedFolderPath *v7; // rbx
  signed int PackageTilesFolder; // edi
  unsigned __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rax
  CCachedFolderPath **v12; // rax
  CCachedFolderPath *v13; // rbx
  LPCWSTR v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-E0h]
  __int128 v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  LPCWSTR pszPath; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  WCHAR v31[264]; // [rsp+90h] [rbp-70h] BYREF

  v23 = a2;
  if ( a5 )
    *a5 = 0LL;
  v7 = *a3;
  if ( (a4 & 0x10) == 0 && (!a5 || !a2) )
    return (unsigned int)-2147024809;
  v9 = -1LL;
  PackageTilesFolder = 0;
  if ( v7 )
    goto LABEL_45;
  if ( (a4 & 1) != 0 )
  {
    v10 = 0;
    if ( !a1 )
      v10 = -2147024809;
    PackageTilesFolder = v10;
    if ( a1 )
    {
      v11 = *(_QWORD *)a1;
      pszPath = a1;
      (*(void (__fastcall **)(const WCHAR *, _QWORD))(v11 + 8))(a1, 0LL);
      v25 = 0LL;
      v21 = PKEY_AppUserModel_PackageFamilyName;
      v26 = 0LL;
      v27 = 0LL;
      v22 = 17;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      PackageTilesFolder = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&pszPath, &v21, &v25);
      if ( PackageTilesFolder < 0 )
      {
        if ( _IsDualMode((struct CPropertyStoreHelper *)&pszPath) )
        {
          v28 = 0LL;
          v21 = PKEY_AppUserModel_ParentID;
          v29 = 0LL;
          v30 = 0LL;
          v22 = 19;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
          v29 = -1LL;
          v30 = -1LL;
          PackageTilesFolder = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                 &pszPath,
                                 &v21,
                                 &v28);
          if ( PackageTilesFolder >= 0 )
            PackageTilesFolder = GetPackageTilesFolder(v28, a3);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        }
      }
      else
      {
        PackageTilesFolder = GetPackageTilesFolder(v25, a3);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&pszPath);
    }
  }
  else
  {
    v12 = Microsoft::WRL::Details::Make<CCachedFolderPath,>((CCachedFolderPath **)&pszPath);
    v13 = *v12;
    *v12 = 0LL;
    v14 = pszPath;
    if ( pszPath )
    {
      pszPath = 0LL;
      (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)v14 + 16LL))(v14);
    }
    PackageTilesFolder = v13 == 0LL ? 0x8007000E : 0;
    if ( v13 )
    {
      v15 = *(_QWORD *)v13;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      PackageTilesFolder = (*(__int64 (__fastcall **)(CCachedFolderPath *, const GUID *, _QWORD))(v15 + 24))(
                             v13,
                             &FOLDERID_RoamingTiles,
                             0LL);
      if ( PackageTilesFolder >= 0 )
      {
        (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)v13 + 8LL))(v13);
        PackageTilesFolder = 0;
        *a3 = v13;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  v7 = *a3;
  if ( PackageTilesFolder >= 0 )
  {
LABEL_45:
    if ( (a4 & 8) != 0 )
    {
      (*(void (__fastcall **)(struct ICachedFolderPath *, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &pszPath);
      v16 = SHCreateDirectoryExW(0LL, pszPath, 0LL);
      PackageTilesFolder = v16;
      if ( v16 > 0 )
        PackageTilesFolder = (unsigned __int16)v16 | 0x80070000;
      if ( PackageTilesFolder == -2147024816 || PackageTilesFolder == -2147024713 )
        PackageTilesFolder = 0;
    }
    if ( PackageTilesFolder >= 0 && (a4 & 0x10) == 0 )
    {
      (*(void (__fastcall **)(struct ICachedFolderPath *, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &pszPath);
      v20 = v23;
      PackageTilesFolder = StringCchPrintfW(v31, 260LL, L"%s\\%s.lnk", pszPath);
      if ( PackageTilesFolder >= 0 )
      {
        if ( (a4 & 4) != 0 )
        {
          if ( PathFileExistsW(v31) )
          {
            do
LABEL_40:
              ++v9;
            while ( v31[v9] );
            return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v18, v17, v31, v9, v20, a5);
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
