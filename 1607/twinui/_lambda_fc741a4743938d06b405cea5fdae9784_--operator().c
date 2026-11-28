/*
 * XREFs of _lambda_fc741a4743938d06b405cea5fdae9784_::operator() @ 0x180297FAC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_fc741a4743938d06b405cea5fdae9784_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180298460 (-Run@-$CTaskWrapper@V_lambda_fc741a4743938d06b405cea5fdae9784_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@@Z @ 0x180297C94 (--$Callback@UIAsyncCallback@@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ?RotationManagerSuppressionTimeout@CAppManagerTelemetry@@SAXXZ @ 0x180298368 (-RotationManagerSuppressionTimeout@CAppManagerTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_fc741a4743938d06b405cea5fdae9784_::operator()(HANDLE *a1)
{
  HANDLE v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  if ( WaitForSingleObject(a1[1], 0x1B7740u) == 258 )
    CAppManagerTelemetry::RotationManagerSuppressionTimeout();
  v3 = *a1;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v3);
  Microsoft::WRL::Callback<IAsyncCallback,_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_>(&v4, (__int64 *)&v3);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v4
    || (*(int (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)*a1 + 16) + 64LL))(*((_QWORD *)*a1 + 16), v4, 0LL) < 0 )
  {
    *((_BYTE *)*a1 + 112) = 0;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v4);
}
