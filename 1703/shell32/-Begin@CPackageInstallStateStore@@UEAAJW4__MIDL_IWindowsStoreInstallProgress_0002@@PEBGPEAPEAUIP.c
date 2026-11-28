/*
 * XREFs of ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x180382DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180010814 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x180093B80 (Template_z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BDA54 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x1802D96C0 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x180383960 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x18038466C (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803848C4 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180385508 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803857B0 (-s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 *     ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z @ 0x1803857C8 (-s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x18038C9AC (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 */

__int64 __fastcall CPackageInstallStateStore::Begin(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  int v5; // ebx
  CPackageInstallStateStore *v9; // rcx
  bool v10; // r15
  bool v11; // dl
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // eax
  void *v15; // rcx
  unsigned int v16; // esi
  __int64 v17; // r12
  int TemporaryFolderForPackage; // eax
  _QWORD *v19; // r15
  _QWORD *v20; // rbx
  __int64 v21; // r13
  LPVOID v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned __int8 IsInstallingType; // al
  __int64 v28; // r8
  __int64 v29; // r10
  unsigned __int8 v30; // dl
  int v31; // eax
  _QWORD *v32; // rdi
  unsigned __int8 v33; // dl
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  PROPERTYKEY v36; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v37; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+80h] [rbp-80h]
  __int16 v39; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v40; // [rsp+98h] [rbp-68h]
  LPVOID v41; // [rsp+A8h] [rbp-58h] BYREF
  void *ppv; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v43; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v46; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v47; // [rsp+D8h] [rbp-28h]
  __int64 v48; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v49; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-10h]
  __int64 v51; // [rsp+F8h] [rbp-8h]

  v5 = 0;
  v10 = CPackageInstallStateStore::s_TilesAlreadyExistForPackage(a3);
  v11 = a2 == 2;
  if ( a2 == 3 )
  {
    LOBYTE(v9) = HasLauncherAlreadyInitialized();
    v11 = 0;
    if ( (_BYTE)v9 )
      v11 = v10;
  }
  if ( !v11 )
  {
    CPackageInstallStateStore::_EndUninstallHelper(v9, a3, 0, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_z(v12, &TileManagement_PackageInfo_InstallTile_Commit_Start, a3);
    if ( a2 == 1 )
    {
      v13 = 6LL;
    }
    else
    {
      v12 = 3LL;
      if ( a2 == 3 )
      {
        v13 = 7LL;
      }
      else
      {
        v14 = 1;
        if ( a2 == 6 )
          v14 = 3;
        v13 = v14;
      }
    }
    v5 = CPackageInstallStateStore::_WriteInstallationState(v12, a3, v13, 0LL, 0, 0, 0);
    if ( v5 >= 0 )
    {
      if ( a2 == 1 || (v16 = a5) == 0 || v10 )
      {
        if ( a2 != 3 )
        {
          v41 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v41);
          v5 = CoCreateInstance(&CLSID_PackageInformation, 0LL, 1u, &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, &v41);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)v41 + 32LL))(
                   v41,
                   a3,
                   3LL);
            if ( v5 >= 0 )
            {
              if ( !a2 || (v33 = 0, a2 == 5) )
                v33 = 1;
              v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v41 + 96LL))(v41, v33);
              if ( v5 >= 0 )
                v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v41 + 120LL))(v41, 0LL);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v41);
        }
      }
      else
      {
        pv = 0LL;
        v17 = a5;
        if ( is_mul_ok(a5, 8uLL) )
        {
          v5 = CTCoAllocPolicy::Alloc(v15, 1, 8LL * a5, &pv);
          if ( v5 >= 0 )
          {
            v49 = 0LL;
            v50 = 0LL;
            v51 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
            v50 = -1LL;
            v51 = -1LL;
            TemporaryFolderForPackage = GetTemporaryFolderForPackage(a3, &v49);
            v19 = pv;
            v5 = TemporaryFolderForPackage;
            if ( TemporaryFolderForPackage >= 0 )
            {
              v20 = pv;
              v41 = (LPVOID)(a4 - (_QWORD)pv);
              v21 = a5;
              v22 = v41;
              do
              {
                v23 = *(_QWORD *)((char *)v20 + (_QWORD)v22);
                ppv = 0LL;
                *v20 = v23;
                if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
                  && (int)SHCopyPropertyStore(
                            (struct IPropertyStore *)ppv,
                            *(struct IPropertyStore **)((char *)v20 + (_QWORD)v22)) >= 0
                  && (int)CPackageInstallStateStore::_CreateTemporaryImages(v24, ppv, v49, a2) >= 0 )
                {
                  *v20 = ppv;
                  v46 = 0LL;
                  v36 = PKEY_ItemNameDisplay;
                  v47 = 0LL;
                  v48 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
                  v47 = -1LL;
                  v48 = -1LL;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &ppv,
                              (__int128 *)&v36,
                              &v46) < 0
                    || !v46
                    || !*v46 )
                  {
                    v43 = 0LL;
                    v37 = PKEY_Tile_LongDisplayName;
                    v44 = 0LL;
                    v45 = 0LL;
                    v38 = 11;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
                    v44 = -1LL;
                    v45 = -1LL;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&ppv, &v37, &v43) >= 0 )
                    {
                      v25 = *v20;
                      v39 = 31;
                      v40 = v43;
                      (*(void (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v25 + 48LL))(
                        v25,
                        &PKEY_ItemNameDisplay,
                        &v39);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
                }
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 8LL))(*v20);
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&ppv);
                ++v20;
                --v21;
              }
              while ( v21 );
              v16 = a5;
              v19 = pv;
              v41 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v41);
              v5 = CoCreateInstance(
                     &CLSID_PackageInformation,
                     0LL,
                     1u,
                     &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                     &v41);
              if ( v5 >= 0 )
              {
                IsInstallingType = CPackageInstallStateStore::s_IsInstallingType(a2, v26, *(_QWORD *)v41);
                v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD *, _QWORD, _DWORD))(v28 + 40))(
                       v29,
                       a3,
                       v19,
                       a5,
                       IsInstallingType);
                if ( a2 != 3 )
                {
                  if ( !a2 || (v30 = 0, a2 == 5) )
                    v30 = 1;
                  (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v41 + 96LL))(v41, v30);
                }
                v31 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v41 + 120LL))(v41, 0LL);
                if ( v5 >= 0 )
                  v5 = v31;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v41);
            }
            if ( v16 )
            {
              v32 = v19;
              do
              {
                if ( *v32 )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v32 + 16LL))(*v32);
                ++v32;
                --v17;
              }
              while ( v17 );
            }
            CoTaskMemFree(v19);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
          }
        }
        else
        {
          v5 = -2147024362;
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q((__int64)v15, &TileManagement_PackageInfo_InstallTile_Commit_Stop, v5);
  }
  return (unsigned int)v5;
}
