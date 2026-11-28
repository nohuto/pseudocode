/*
 * XREFs of Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions__lambda_728d5297bcc969e7d53bc56e0e6c11ce___ @ 0x1801C0280
 * Callers:
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1801C09B4 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_728d5297bcc969e7d53bc56e0e6c11ce____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_728d5297bcc969e7d53bc56e0e6c11ce____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ @ 0x1801C2270 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_728d5297b.c)
 */

__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions__lambda_728d5297bcc969e7d53bc56e0e6c11ce___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation,
        TrustLevel pMarshal1,
        Windows::System::ILauncherOptions *pMarshal2,
        CBrokeredLauncher::_LaunchFileAsync::__l11::<lambda_728d5297bcc969e7d53bc56e0e6c11ce> *lambda)
{
  Windows::Storage::IStorageFile *v8; // rcx
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *v9; // rax

  v8 = (Windows::Storage::IStorageFile *)operator new(0x1A8uLL, &std::nothrow);
  v9 = 0LL;
  if ( v8 )
    Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_728d5297bcc969e7d53bc56e0e6c11ce____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_728d5297bcc969e7d53bc56e0e6c11ce____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_(
      v8,
      pMarshal2,
      lambda);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           L"Windows.Foundation.IAsyncOperation`1<Boolean>",
           PartialTrust,
           v9);
}
