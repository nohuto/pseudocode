/*
 * XREFs of ?Revert@CPackageInformation@@UEAAJXZ @ 0x1803FC1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800146EC (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Win32RemoveDirectory @ 0x1802250B0 (Win32RemoveDirectory.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x1803FE434 (-_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ.c)
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180401520 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 *     ?_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z @ 0x18040179C (-_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z.c)
 *     ?DeleteFilesWithPrefix@@YAXPEBG0@Z @ 0x18058D388 (-DeleteFilesWithPrefix@@YAXPEBG0@Z.c)
 */

__int64 __fastcall CPackageInformation::Revert(const wchar_t **this, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rcx
  int v7; // r15d
  unsigned int v8; // esi
  unsigned int i; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h]

  if ( AreImmersiveShortcutsDisabled((__int64)this, a2, a3, a4) )
    return 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v5, &TileManagement_PackageInfo_Revert_Start, this[8]);
  if ( !*((_DWORD *)this + 34) || *((_DWORD *)this + 35) == 1 )
  {
    v7 = -2147024809;
  }
  else
  {
    v7 = 0;
    if ( (int)CPackageInformation::_EnsurePackageTilesFolder((CPackageInformation *)this) >= 0 )
    {
      if ( !*((_BYTE *)this + 150) || (v8 = 1, !*((_DWORD *)this + 10)) )
        v8 = 0;
      (*(void (__fastcall **)(const wchar_t *, _QWORD, __int64))(*(_QWORD *)this[19] + 40LL))(this[19], v8, 1LL);
    }
    if ( *((_BYTE *)this + 149) )
    {
      *((_BYTE *)this + 149) = 0;
      CPackageInformation::_ShowOrUpdateSecondaryTiles((CPackageInformation *)this, 1);
      CPackageInformation::_UpdateLockscreenRegistration((CPackageInformation *)this, 1);
    }
    for ( i = 0; i < *((_DWORD *)this + 10); ++i )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this[4][4 * i] + 112LL))(*(_QWORD *)&this[4][4 * i]);
    if ( *((_DWORD *)this + 34) == 1 )
    {
      if ( (int)CPackageInformation::_EnsurePackageTilesFolder((CPackageInformation *)this) >= 0 )
      {
        (*(void (__fastcall **)(const wchar_t *, BOOL *))(*(_QWORD *)this[19] + 32LL))(this[19], SecuritySet);
        Win32RemoveDirectory(*(const WCHAR **)SecuritySet);
      }
      ppszPath = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      v12 = -1LL;
      v13 = -1LL;
      if ( SHGetKnownFolderPath(&FOLDERID_RoamedTileImages, 0x4000u, 0LL, &ppszPath) >= 0 )
        DeleteFilesWithPrefix(this[8], ppszPath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    }
    if ( (int)CPackageInformation::_EnsurePackageTilesFolder((CPackageInformation *)this) >= 0 )
      (*(void (__fastcall **)(const wchar_t *, _QWORD))(*(_QWORD *)this[19] + 48LL))(this[19], 0LL);
    if ( *((_BYTE *)this + 148) )
    {
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      if ( CoCreateInstance(
             &CLSID_PackageInstallStateStore,
             0LL,
             1u,
             &GUID_d52a4900_552c_49d1_b70e_47cfed06ad29,
             (LPVOID *)SecuritySet) >= 0 )
        *((_BYTE *)this + 148) = (*(int (__fastcall **)(_QWORD, _QWORD, const wchar_t *, __int64))(**(_QWORD **)SecuritySet
                                                                                                 + 32LL))(
                                   *(_QWORD *)SecuritySet,
                                   0LL,
                                   this[8],
                                   2147500037LL) < 0;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    }
    CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)(this + 28));
  }
  if ( v7 < 0 && !*((_DWORD *)this + 64) )
    *((_DWORD *)this + 64) = 12;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v5, &TileManagement_PackageInfo_Revert_Stop, v7);
  return (unsigned int)v7;
}
