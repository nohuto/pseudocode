/*
 * XREFs of ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@V_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIUriRuntimeClass@41@PEAUILauncherOptions@System@1@AEBV_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@Z @ 0x1802C7CA8
 * Callers:
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1802C8A3C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIUriRuntimeClass@Foundation@2@PEAUILauncherOptions@System@2@AEBV_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@Z @ 0x1802C9614 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@In.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions,_lambda_3db657fc9bb01e9bd159befc540be7c5_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  void *v9; // rcx
  __int64 v10; // rax

  v9 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v9 )
    v10 = Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_3db657fc9bb01e9bd159befc540be7c5_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_3db657fc9bb01e9bd159befc540be7c5_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>(
            v9,
            a4,
            a5,
            a6);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
           1u,
           v10);
}
