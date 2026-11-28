/*
 * XREFs of Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__enum_Windows::System::LaunchUriStatus_Windows::Internal::ComTaskPoolHandler_Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions__lambda_1cee751240d47cf64d575ab2c44c9828___ @ 0x1801C0448
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1801C0D60 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ @ 0x1801C2050 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_1cee75124.c)
 */

__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__enum_Windows::System::LaunchUriStatus_Windows::Internal::ComTaskPoolHandler_Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions__lambda_1cee751240d47cf64d575ab2c44c9828___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus> **ppOperation,
        TrustLevel pMarshal1,
        Windows::System::ILauncherOptions *pMarshal2,
        CBrokeredLauncher::_LaunchUriAsync::__l20::<lambda_1cee751240d47cf64d575ab2c44c9828> *lambda)
{
  Windows::Foundation::IUriRuntimeClass *v8; // rcx
  TrustLevel v9; // r9d
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3> >_vtbl *v10; // rax

  v8 = (Windows::Foundation::IUriRuntimeClass *)operator new(0x1A8uLL, &std::nothrow);
  v10 = 0LL;
  if ( v8 )
    Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_(
      v8,
      pMarshal2,
      lambda);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           L"Windows.Foundation.IAsyncOperation`1<Windows.System.LaunchUriStatus>",
           v9,
           v10);
}
