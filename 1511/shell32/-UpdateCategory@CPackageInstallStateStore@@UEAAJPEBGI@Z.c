/*
 * XREFs of ?UpdateCategory@CPackageInstallStateStore@@UEAAJPEBGI@Z @ 0x1803F1C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInstallStateStore::UpdateCategory(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  HRESULT Instance; // ebx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_PackageInformation,
               0LL,
               1u,
               &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**(_QWORD **)SecuritySet + 32LL))(
                 *(_QWORD *)SecuritySet,
                 a2,
                 3LL);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 88LL))(
                   *(_QWORD *)SecuritySet,
                   a3);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 120LL))(
                     *(_QWORD *)SecuritySet,
                     0LL);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)Instance;
}
