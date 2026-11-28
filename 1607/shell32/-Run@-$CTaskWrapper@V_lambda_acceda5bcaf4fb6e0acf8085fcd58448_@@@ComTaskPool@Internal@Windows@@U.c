/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_acceda5bcaf4fb6e0acf8085fcd58448_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180027610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CSyncIntegrationManager_CreateInstance @ 0x1800854C0 (CSyncIntegrationManager_CreateInstance.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_acceda5bcaf4fb6e0acf8085fcd58448_>::Run()
{
  __int64 v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v1);
  if ( (int)CSyncIntegrationManager_CreateInstance(0LL, &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v1) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v1);
}
