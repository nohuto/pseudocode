/*
 * XREFs of ?zInternalStart@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801B8CA4
 * Callers:
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801AD004 (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ @ 0x180200A84 (-StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z @ 0x180200B58 (-StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x180039710 (TraceLoggingProviderEnabled.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x1800A8A1C (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     ?LockExclusive@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1804D1210 (-LockExclusive@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  TraceLoggingHProvider *v4; // rax
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (TraceLoggingHProvider *)wil::details::static_lazy<Shell32Logging>::get(
                                  v3,
                                  lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v4[1], 5u, 0x400000000000uLL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
