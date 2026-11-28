/*
 * XREFs of ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIShellItem@@U5@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIShellItem@@3AEBV_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Z @ 0x18051FE8C
 * Callers:
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x180523B00 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@QEAA@PEAUIShellItem@@0AEBV_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Z @ 0x1805202DC (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@In.c)
 */

__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,IShellItem,IShellItem,_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  void *v9; // rcx
  __int64 v10; // rax

  v9 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v9 )
    v10 = Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_>,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_>,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem>(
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
