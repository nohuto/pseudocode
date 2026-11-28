/*
 * XREFs of ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x1803F28F0
 * Callers:
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x1803F0E40 (-End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 *     ?OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x1803F1620 (-OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1803F1138 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803F2EB4 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     RemoveDirectoryTree @ 0x18055D518 (RemoveDirectoryTree.c)
 */

__int64 __fastcall CPackageInstallStateStore::_OnInstallationComplete(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        char a3)
{
  int v5; // r14d
  HRESULT Instance; // eax
  char v8; // [rsp+28h] [rbp-48h]
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]

  v8 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  v5 = CPackageInstallStateStore::_WriteInstallationState(this, a2, 0LL, 0LL, 0, v8, a3 != 0);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_PackageInformation,
               0LL,
               1u,
               &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**(_QWORD **)SecuritySet + 32LL))(
                 *(_QWORD *)SecuritySet,
                 a2,
                 a3 == 0);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 120LL))(
                   *(_QWORD *)SecuritySet,
                   0LL);
  }
  if ( v5 >= 0 )
    v5 = Instance;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  if ( GetTemporaryFolderForPackage(a2, (char **)&v10) >= 0 )
    RemoveDirectoryTree(v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)v5;
}
