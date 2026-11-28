/*
 * XREFs of ??$MakeStagedAsyncOperation@VCUpdateFilesAsyncVectorViewResult@@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@UIPickerInitializationInfo@@V_lambda_4409765e03769e21b498f9ed2fa703cf_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@AEBV_lambda_4409765e03769e21b498f9ed2fa703cf_@@@Z @ 0x18048B854
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x180490850 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_4409765e03769e21b498f9ed2fa703cf_@@@Internal@Windows@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAUIPickerInitializationInfo@@AEBV_lambda_4409765e03769e21b498f9ed2fa703cf_@@@Z @ 0x18048BD64 (--0-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_4409765e03769e21b498f9ed2fa703cf_@@@In.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<CUpdateFilesAsyncVectorViewResult,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *,Windows::Internal::ComTaskPoolHandler,IPickerInitializationInfo,_lambda_4409765e03769e21b498f9ed2fa703cf_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  void *v8; // rcx
  __int64 v9; // r9
  void (__fastcall ***v10)(_QWORD, __int64); // rax

  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v8 )
    v10 = (void (__fastcall ***)(_QWORD, __int64))Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_4409765e03769e21b498f9ed2fa703cf_>,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_4409765e03769e21b498f9ed2fa703cf_>,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>(
                                                    v8,
                                                    a4,
                                                    a5);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Internal::INilDelegate,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Foundation.Collections.IVectorView`1<Windows.Storage.Pi"
                     "ckers.UpdateFilesResult>>",
           v9,
           v10);
}
