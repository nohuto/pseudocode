/*
 * XREFs of ??$MakeAsyncHelper@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@23@UINilDelegate@Internal@3@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@Windows@@@01@@Z @ 0x1802C7958
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@Windows@@W4LaunchFileStatus@System@3@VComTaskPoolHandler@23@UIStorageFile@Storage@3@UILauncherOptions@53@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@1@W4TrustLevel@@PEAUIStorageFile@Storage@1@PEAUILauncherOptions@System@1@AEBV_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Z @ 0x1802C7DFC (--$MakeStagedAsyncOperation@V-$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@Wind.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$AsyncOperation@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@VComTaskPoolHandler@23@AEBQEBGAEAW4TrustLevel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AsyncOperation@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@12@$$QEAVComTaskPoolHandler@Internal@Windows@@AEBQEBGAEAW4TrustLevel@@@Z @ 0x1802C6B24 (--$Make@V-$AsyncOperation@U-$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Wind.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  void (__fastcall ***v6)(_QWORD, __int64); // rsi
  int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned int v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  v12 = -2LL;
  v11 = 1;
  *a1 = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))a5;
  if ( !a5 )
    return (unsigned int)-2147024882;
  Microsoft::WRL::Details::Make<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Internal::ComTaskPoolHandler,unsigned short const * const &,enum TrustLevel &>(
    (__int64)&a5,
    a2,
    &v13,
    &v11);
  v8 = a5;
  if ( !a5 )
  {
    v7 = -2147024882;
LABEL_9:
    if ( v6 )
      (**v6)(v6, 1LL);
    goto LABEL_11;
  }
  *(_QWORD *)(a5 + 240) = v6;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 104LL))(v8 + 8);
  v6 = 0LL;
  if ( v7 >= 0 )
  {
    v9 = v8;
    v8 = 0LL;
    a5 = 0LL;
    if ( v9 )
      v9 += 160LL;
    *a1 = v9;
    goto LABEL_9;
  }
LABEL_11:
  if ( v8 )
  {
    a5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 16LL))(v8 + 8);
  }
  return (unsigned int)v7;
}
