/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_c0dba65e31c3f8dd17863bb3c5438476_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800188E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CSyncIntegrationManager_CreateInstance @ 0x1800282B0 (CSyncIntegrationManager_CreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c0dba65e31c3f8dd17863bb3c5438476_>::Run()
{
  __int64 v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v1);
  if ( (int)CSyncIntegrationManager_CreateInstance(0LL, &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v1) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v1);
}
