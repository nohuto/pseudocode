/*
 * XREFs of _lambda_aeb3e2238a3c1f841e501bf328c2ef8a_::operator() @ 0x1802B1504
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802B1A00 (-Run@-$CTaskWrapper@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     IsTriggerStorageCleanupPresent @ 0x1801B0A90 (IsTriggerStorageCleanupPresent.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802B1758 (-ContinueOnCurrentThread@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z @ 0x1802B1F7C (-Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z.c)
 */

void __fastcall lambda_aeb3e2238a3c1f841e501bf328c2ef8a_::operator()(
        Shell32LoggingTelemetry::WinOldLowStorageCleanup *this)
{
  int v2; // edi
  int v3; // eax
  _QWORD v4[2]; // [rsp+20h] [rbp-88h] BYREF
  int v5; // [rsp+30h] [rbp-78h]
  void *v6[10]; // [rsp+40h] [rbp-68h] BYREF

  wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    this,
    (wil::ActivityThreadWatcher *)v6);
  v2 = (unsigned __int8)IsTriggerStorageCleanupPresent();
  v3 = 0;
  if ( v2 )
  {
    v4[0] = 20LL;
    v4[1] = 0x100000000LL;
    v5 = 1;
    v3 = TriggerStorageCleanup(v4);
  }
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop(this, v2, v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v6);
}
