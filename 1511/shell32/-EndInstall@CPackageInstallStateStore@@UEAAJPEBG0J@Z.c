/*
 * XREFs of ?EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z @ 0x1803F0EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803F2B2C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 */

__int64 __fastcall CPackageInstallStateStore::EndInstall(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  __int64 v6; // r9
  char v8; // [rsp+30h] [rbp-38h]
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( a4 < 0 )
  {
    v6 = 5LL;
  }
  else
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    if ( CoCreateInstance(
           &CLSID_PackageInformation,
           0LL,
           1u,
           &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
           (LPVOID *)SecuritySet) >= 0
      && (*(int (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**(_QWORD **)SecuritySet + 32LL))(
           *(_QWORD *)SecuritySet,
           a3,
           2LL) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 120LL))(*(_QWORD *)SecuritySet, 0LL);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    v6 = 0LL;
  }
  v8 = 0;
  return CPackageInstallStateStore::_WriteInstallationState(this, a2, a3, v6, 0, 0, v8, 0);
}
