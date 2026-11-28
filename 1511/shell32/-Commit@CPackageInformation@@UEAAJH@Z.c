/*
 * XREFs of ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180005360
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ @ 0x1800054C8 (-_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180127910 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Template_zq @ 0x180323060 (Template_zq.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ??$As@UIApplicationTileInformationPriv@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationTileInformationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F910C (--$As@UIApplicationTileInformationPriv@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@.c)
 *     ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ @ 0x1803FD82C (-_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ.c)
 *     ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x1803FE434 (-_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ.c)
 *     ?_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ @ 0x1803FE994 (-_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ.c)
 *     ?_SetPropertyStoreForApp@CPackageInformation@@AEAAXPEBGPEAUIPropertyStore@@_N@Z @ 0x180401320 (-_SetPropertyStoreForApp@CPackageInformation@@AEAAXPEBGPEAUIPropertyStore@@_N@Z.c)
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180401520 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 *     ?_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z @ 0x18040179C (-_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z.c)
 *     RemoveDirectoryTree @ 0x18055D518 (RemoveDirectoryTree.c)
 *     ?DeleteFilesWithPrefix@@YAXPEBG0@Z @ 0x18058D388 (-DeleteFilesWithPrefix@@YAXPEBG0@Z.c)
 */

__int64 __fastcall CPackageInformation::Commit(const unsigned __int16 **this, BOOL a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r13d
  HRESULT Instance; // r15d
  unsigned int v7; // esi
  int v8; // ecx
  unsigned int v9; // esi
  const unsigned __int16 *v10; // rax
  __int64 v11; // rdi
  const unsigned __int16 *v12; // rax
  __int64 v13; // rdi
  int v14; // ecx
  unsigned int v15; // esi
  HRESULT v16; // eax
  int v17; // eax
  unsigned int v18; // r9d
  int v19; // r8d
  HRESULT v20; // r9d
  int v21; // r10d
  __int64 v22; // rcx
  int v23; // esi
  const unsigned __int16 *v24; // rax
  __int64 v25; // rdi
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-50h] BYREF
  BOOL ppv[2]; // [rsp+38h] [rbp-48h] BYREF
  int v31; // [rsp+40h] [rbp-40h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-38h] BYREF
  __int64 v33; // [rsp+50h] [rbp-30h]
  __int64 v34; // [rsp+58h] [rbp-28h]
  struct IPropertyStore *v35; // [rsp+60h] [rbp-20h] BYREF
  __int64 v36; // [rsp+68h] [rbp-18h] BYREF

  SecuritySet[0] = a2;
  v4 = 0;
  if ( AreImmersiveShortcutsDisabled() )
  {
    if ( (unsigned int)(*((_DWORD *)this + 34) + 1) > 1 )
      return CPackageInformation::_CommitApplicationViewNodeInstall((CPackageInformation *)this);
    CPackageInformation::_CommitApplicationViewNodeUninstall((CPackageInformation *)this);
    return 0LL;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v3, &TileManagement_PackageInfo_Commit_Start, this[8]);
  Instance = 0;
  if ( (int)CPackageInformation::_EnsurePackageTilesFolder((CPackageInformation *)this) >= 0 )
  {
    if ( !*((_BYTE *)this + 150) || (v7 = 1, !*((_DWORD *)this + 10)) )
      v7 = 0;
    (*(void (__fastcall **)(const unsigned __int16 *, _QWORD, __int64))(*(_QWORD *)this[19] + 40LL))(this[19], v7, 1LL);
  }
  v8 = *((_DWORD *)this + 34);
  if ( (unsigned int)(v8 + 1) <= 1 || v8 == 2 )
  {
    CPackageInformation::_GetLockscreenRegisteredApps((CPackageInformation *)this);
    v9 = 0;
    if ( *((_DWORD *)this + 10) )
    {
      do
      {
        v10 = this[4];
        ppszPath = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        v11 = *(_QWORD *)&v10[4 * v9];
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
        v33 = -1LL;
        v34 = -1LL;
        if ( (*(int (__fastcall **)(__int64, PWSTR *))(*(_QWORD *)v11 + 72LL))(v11, &ppszPath) >= 0 )
        {
          v12 = this[4];
          v36 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
                      &v12[4 * v9],
                      &v36) >= 0 )
          {
            v13 = v36;
            v35 = 0LL;
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v35);
            if ( (*(int (__fastcall **)(__int64, struct IPropertyStore **))(*(_QWORD *)v13 + 24LL))(v13, &v35) >= 0 )
              CPackageInformation::_SetPropertyStoreForApp((CPackageInformation *)this, ppszPath, v35, 0);
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v35);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v36);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
        ++v9;
      }
      while ( v9 < *((_DWORD *)this + 10) );
      v4 = 0;
    }
  }
  v14 = *((_DWORD *)this + 34);
  if ( (unsigned int)(v14 + 1) <= 1 )
  {
    if ( !v14 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(SecuritySet);
      if ( CoCreateInstance(
             &CLSID_PackageInstallStateStore,
             0LL,
             1u,
             &GUID_d52a4900_552c_49d1_b70e_47cfed06ad29,
             (LPVOID *)SecuritySet) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 40LL))(
          *(_QWORD *)SecuritySet,
          0LL,
          this[8]);
        if ( *((_DWORD *)this + 35) == 2 )
          (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**(_QWORD **)SecuritySet + 56LL))(
            *(_QWORD *)SecuritySet,
            this[8],
            1LL);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(SecuritySet);
    }
    v15 = 0;
    if ( *((_DWORD *)this + 10) )
    {
      do
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this[4][4 * v15] + 120LL))(*(_QWORD *)&this[4][4 * v15]);
        if ( Instance >= 0 )
          Instance = v16;
        ++v15;
      }
      while ( v15 < *((_DWORD *)this + 10) );
      if ( *((_DWORD *)this + 10) )
      {
        *((_BYTE *)this + 149) = 1;
        CPackageInformation::_ShowOrUpdateSecondaryTiles((CPackageInformation *)this, 0);
        CPackageInformation::_UpdateLockscreenRegistration((CPackageInformation *)this, 0);
      }
    }
    if ( Instance >= 0 )
      CPackageInformation::_CommitApplicationViewNodeUninstall((CPackageInformation *)this);
    if ( !*((_DWORD *)this + 34)
      && (int)CPackageInformation::_EnsurePackageTilesFolder((CPackageInformation *)this) >= 0 )
    {
      (*(void (__fastcall **)(const unsigned __int16 *, BOOL *))(*(_QWORD *)this[19] + 32LL))(this[19], SecuritySet);
      v17 = RemoveDirectoryTree(*(_QWORD *)SecuritySet);
      if ( v17 > 0 )
        v18 = (unsigned __int16)v17 | 0x80070000;
      else
        v18 = v17;
      if ( (unsigned int)IsErrorNotFoundHResult(v18) )
        v20 = 0;
      if ( Instance >= 0 )
        Instance = v20;
      if ( v19 > 0 )
        v19 = v21 | (unsigned __int16)v19;
      if ( !(unsigned int)IsErrorNotFoundHResult(v19) && (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
        Template_zq(v22, &TileManagement_PackageInfo_Remove_Folder, this[8]);
      ppszPath = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
      v33 = -1LL;
      v34 = -1LL;
      if ( SHGetKnownFolderPath(&FOLDERID_RoamedTileImages, 0x4000u, 0LL, &ppszPath) >= 0 )
        DeleteFilesWithPrefix(this[8], ppszPath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
    }
    goto LABEL_98;
  }
  if ( (int)CPackageInformation::_EnsurePackageTilesFolder((CPackageInformation *)this) >= 0 )
    (*(void (__fastcall **)(const unsigned __int16 *, _QWORD))(*(_QWORD *)this[19] + 64LL))(this[19], 0LL);
  v31 = 0;
  if ( *((_DWORD *)this + 35) == 2 )
  {
    *(_QWORD *)ppv = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(ppv);
    if ( CoCreateInstance(
           &CLSID_PackageInstallStateStoreEnum,
           0LL,
           1u,
           &GUID_30a4846e_08ce_4ab9_8176_ee01f411936c,
           (LPVOID *)ppv) >= 0
      && (*(int (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 24LL))(*(_QWORD *)ppv) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, int *))(**(_QWORD **)ppv + 32LL))(
        *(_QWORD *)ppv,
        this[8],
        &v31);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(ppv);
  }
  LODWORD(v36) = 0;
  LODWORD(v35) = 0;
  ppv[0] = 0;
  do
  {
    if ( v4 >= *((_DWORD *)this + 10) )
      break;
    v23 = 0;
    if ( SecuritySet[0] )
    {
      v24 = this[4];
      ppszPath = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v25 = *(_QWORD *)&v24[4 * v4];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
      v33 = -1LL;
      v34 = -1LL;
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, PWSTR *))(*(_QWORD *)v25 + 96LL))(v25, 0LL, &ppszPath);
      if ( Instance >= 0 )
      {
        if ( CompareStringOrdinal(ppszPath, -1, L"NoUIEntryPoints", -1, 1) == 2 )
        {
          v23 = 1;
        }
        else if ( CompareStringOrdinal(ppszPath, -1, L"NoUIEntryPoints-DesignMode", -1, 1) == 2 )
        {
          v23 = 2;
        }
        if ( v4 && (_DWORD)v35 != v23 )
          Instance = -2147024809;
        LODWORD(v35) = v23;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
    }
    if ( Instance >= 0 && !v23 )
    {
      v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this[4][4 * v4] + 120LL))(*(_QWORD *)&this[4][4 * v4]);
      Instance = v26;
      if ( v26 < 0 )
      {
        if ( *((_DWORD *)this + 35) == 1 )
        {
          ppv[0] = v26;
          Instance = 0;
        }
      }
      else
      {
        LODWORD(v36) = v36 + 1;
      }
    }
    ++v4;
  }
  while ( Instance >= 0 );
  if ( Instance >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_PackageInstallStateStore,
                 0LL,
                 1u,
                 &GUID_d52a4900_552c_49d1_b70e_47cfed06ad29,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      if ( v31 == 5 )
      {
        v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *, _QWORD))(**(_QWORD **)SecuritySet
                                                                                          + 32LL))(
                *(_QWORD *)SecuritySet,
                0LL,
                this[8],
                0LL);
        v31 = 0;
LABEL_87:
        *((_BYTE *)this + 148) = v27 >= 0;
        goto LABEL_88;
      }
      if ( *((_DWORD *)this + 35) == 2 )
      {
        v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 40LL))(
                *(_QWORD *)SecuritySet,
                0LL,
                this[8]);
        goto LABEL_87;
      }
    }
LABEL_88:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(SecuritySet);
  }
  if ( *((_DWORD *)this + 35) == 1 )
  {
    Instance = ppv[0];
LABEL_96:
    if ( Instance >= 0 )
      Instance = CPackageInformation::_CommitApplicationViewNodeInstall((CPackageInformation *)this);
    goto LABEL_98;
  }
  if ( Instance >= 0 )
  {
    if ( (_DWORD)v36 && (!v31 || v31 == 6) )
    {
      *((_BYTE *)this + 149) = 1;
      CPackageInformation::_ShowOrUpdateSecondaryTiles((CPackageInformation *)this, 0);
      CPackageInformation::_UpdateLockscreenRegistration((CPackageInformation *)this, 0);
    }
    goto LABEL_96;
  }
LABEL_98:
  if ( (int)CPackageInformation::_EnsurePackageTilesFolder((CPackageInformation *)this) >= 0 )
    (*(void (__fastcall **)(const unsigned __int16 *, bool))(*(_QWORD *)this[19] + 48LL))(
      this[19],
      *((_DWORD *)this + 35) == 1);
  if ( Instance < 0 && !*((_DWORD *)this + 64) )
    *((_DWORD *)this + 64) = 12;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v28, &TileManagement_PackageInfo_Commit_Stop, (unsigned int)Instance);
  return (unsigned int)Instance;
}
