/*
 * XREFs of ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_07ac66bd377c69e90a45571538176664_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@AEBV_lambda_07ac66bd377c69e90a45571538176664_@@@Z @ 0x1802C7D50
 * Callers:
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1802D2098 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x1802AE014 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1802CA0E4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x1802D1B18 (-InternalAddRef@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,_lambda_07ac66bd377c69e90a45571538176664_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v7; // rdi

  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *(_QWORD *)v7 = &Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<_lambda_07ac66bd377c69e90a45571538176664_>,Windows::Internal::CBasicResult<unsigned char,0>>::`vftable';
    Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
      (Windows::Internal::AsyncWindowOperation *)(v7 + 2),
      (const struct Windows::Internal::AsyncWindowOperation *)a4);
    v7[10] = *(_DWORD *)(a4 + 32);
    *((_QWORD *)v7 + 6) = *(_QWORD *)(a4 + 40);
    Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalAddRef(v7 + 12);
  }
  else
  {
    v7 = 0LL;
  }
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
           1u,
           (__int64)v7);
}
