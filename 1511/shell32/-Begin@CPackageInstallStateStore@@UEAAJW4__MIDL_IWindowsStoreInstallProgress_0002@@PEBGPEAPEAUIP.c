/*
 * XREFs of ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803F04E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1803F1138 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803F1F68 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803F21DC (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803F2EB4 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803F3154 (-s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 *     ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z @ 0x1803F3170 (-s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x1803FA880 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 *     CopyPropertyStore @ 0x1805115BC (CopyPropertyStore.c)
 */

__int64 __fastcall CPackageInstallStateStore::Begin(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  int TemporaryFolderForPackage; // r14d
  CPackageInstallStateStore *v8; // rcx
  bool v9; // bl
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // eax
  void *v13; // rcx
  unsigned int v14; // r13d
  __int64 v15; // rbx
  _QWORD *v16; // rsi
  __int64 v17; // r14
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rdx
  _QWORD *v23; // rbx
  __int64 v24; // r8
  int IsInstallingType; // edi
  bool v26; // cl
  int v27; // eax
  _QWORD *v28; // rdi
  unsigned __int8 v29; // cl
  __int64 v31; // [rsp+40h] [rbp-C0h]
  PROPERTYKEY v33; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v34; // [rsp+70h] [rbp-90h] BYREF
  int v35; // [rsp+80h] [rbp-80h]
  __int16 v36; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v37; // [rsp+98h] [rbp-68h]
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  BOOL v39[2]; // [rsp+B0h] [rbp-50h] BYREF
  void *ppv; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v41; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v42; // [rsp+C8h] [rbp-38h]
  __int64 v43; // [rsp+D0h] [rbp-30h]
  unsigned __int16 *v44; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v47; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int64 v49; // [rsp+100h] [rbp+0h]

  *(_QWORD *)v39 = a4;
  TemporaryFolderForPackage = 0;
  v9 = CPackageInstallStateStore::s_TilesAlreadyExistForPackage(a3);
  if ( a2 != 2 && (a2 != 3 || !HasLauncherAlreadyInitialized() || !v9) )
  {
    CPackageInstallStateStore::_EndUninstallHelper(v8, a3, 0, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_z(v10, &TileManagement_PackageInfo_InstallTile_Commit_Start, a3);
    if ( a2 == 1 )
    {
      v11 = 6LL;
    }
    else if ( a2 == 3 )
    {
      v11 = 7LL;
    }
    else
    {
      v12 = 1;
      if ( a2 == 6 )
        v12 = 3;
      v11 = v12;
    }
    TemporaryFolderForPackage = CPackageInstallStateStore::_WriteInstallationState(v10, a3, v11, 0LL, 0, 0, 0);
    if ( TemporaryFolderForPackage >= 0 )
    {
      if ( a2 == 1 || (v14 = a5) == 0 || v9 )
      {
        if ( a2 != 3 )
        {
          pv = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pv);
          TemporaryFolderForPackage = CoCreateInstance(
                                        &CLSID_PackageInformation,
                                        0LL,
                                        1u,
                                        &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                        &pv);
          if ( TemporaryFolderForPackage >= 0 )
          {
            TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)pv + 32LL))(
                                          pv,
                                          a3,
                                          3LL);
            if ( TemporaryFolderForPackage >= 0 )
            {
              if ( !a2 || (v29 = 0, a2 == 5) )
                v29 = 1;
              TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 96LL))(pv, v29);
              if ( TemporaryFolderForPackage >= 0 )
                TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 120LL))(pv, 0LL);
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pv);
        }
      }
      else
      {
        pv = 0LL;
        v15 = a5;
        v31 = a5;
        if ( is_mul_ok(a5, 8uLL) )
        {
          TemporaryFolderForPackage = CTCoAllocPolicy::Alloc(v13, 1, 8LL * a5, &pv);
          if ( TemporaryFolderForPackage >= 0 )
          {
            v44 = 0LL;
            v45 = 0LL;
            v46 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
            v45 = -1LL;
            v46 = -1LL;
            TemporaryFolderForPackage = GetTemporaryFolderForPackage(a3, &v44);
            if ( TemporaryFolderForPackage >= 0 )
            {
              v16 = pv;
              v17 = a5;
              v18 = *(_QWORD *)v39 - (_QWORD)pv;
              do
              {
                v19 = *(_QWORD *)((char *)v16 + v18);
                ppv = 0LL;
                *v16 = v19;
                if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
                  && (int)CopyPropertyStore(ppv, *(_QWORD *)((char *)v16 + v18)) >= 0
                  && (int)CPackageInstallStateStore::_CreateTemporaryImages(v20, ppv, v44, a2) >= 0 )
                {
                  *v16 = ppv;
                  v47 = 0LL;
                  v33 = PKEY_ItemNameDisplay;
                  v48 = 0LL;
                  v49 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
                  v48 = -1LL;
                  v49 = -1LL;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &ppv,
                              (__int128 *)&v33,
                              &v47) < 0
                    || !v47
                    || !*v47 )
                  {
                    v41 = 0LL;
                    v34 = PKEY_Tile_LongDisplayName;
                    v42 = 0LL;
                    v43 = 0LL;
                    v35 = 11;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
                    v42 = -1LL;
                    v43 = -1LL;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&ppv, &v34, &v41) >= 0 )
                    {
                      v21 = *v16;
                      v36 = 31;
                      v37 = v41;
                      (*(void (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v21 + 48LL))(
                        v21,
                        &PKEY_ItemNameDisplay,
                        &v36);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
                }
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 8LL))(*v16);
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&ppv);
                ++v16;
                --v17;
              }
              while ( v17 );
              v14 = a5;
              *(_QWORD *)v39 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v39);
              TemporaryFolderForPackage = CoCreateInstance(
                                            &CLSID_PackageInformation,
                                            0LL,
                                            1u,
                                            &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                            (LPVOID *)v39);
              if ( TemporaryFolderForPackage >= 0 )
              {
                v23 = *(_QWORD **)v39;
                IsInstallingType = (unsigned __int8)CPackageInstallStateStore::s_IsInstallingType(
                                                      a2,
                                                      v22,
                                                      **(_QWORD **)v39);
                TemporaryFolderForPackage = (*(__int64 (__fastcall **)(_QWORD *, const unsigned __int16 *, LPVOID, _QWORD, int))(v24 + 40))(
                                              v23,
                                              a3,
                                              pv,
                                              a5,
                                              IsInstallingType);
                if ( a2 != 3 )
                {
                  v26 = !a2 || a2 == 5;
                  (*(void (__fastcall **)(_QWORD, bool))(**(_QWORD **)v39 + 96LL))(*(_QWORD *)v39, v26);
                }
                v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v39 + 120LL))(*(_QWORD *)v39, 0LL);
                if ( TemporaryFolderForPackage >= 0 )
                  TemporaryFolderForPackage = v27;
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v39);
              v15 = a5;
            }
            if ( v14 )
            {
              v28 = pv;
              do
              {
                if ( *v28 )
                {
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v28 + 16LL))(*v28);
                  v15 = v31;
                }
                ++v28;
                v31 = --v15;
              }
              while ( v15 );
            }
            CoTaskMemFree(pv);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
          }
        }
        else
        {
          TemporaryFolderForPackage = -2147024362;
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q((__int64)v13, &TileManagement_PackageInfo_InstallTile_Commit_Stop, TemporaryFolderForPackage);
  }
  return (unsigned int)TemporaryFolderForPackage;
}
