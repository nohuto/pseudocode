/*
 * XREFs of ??$MakeAsyncHelper@U?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@23@UINilDelegate@Internal@3@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@@01@@Z @ 0x1804080B0
 * Callers:
 *     ??$MakeAsyncOperation@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@W4BackgroundAccessStatus@Background@ApplicationModel@3@VComTaskPoolHandler@23@V_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@1@W4TrustLevel@@AEBV_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_@@@Z @ 0x180408190 (--$MakeAsyncOperation@V-$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$AsyncOperation@U?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@VComTaskPoolHandler@23@AEBQEBGAEAW4TrustLevel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AsyncOperation@U?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@12@$$QEAVComTaskPoolHandler@Internal@Windows@@AEBQEBGAEAW4TrustLevel@@@Z @ 0x180408028 (--$Make@V-$AsyncOperation@U-$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationMode.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  void (__fastcall ***v6)(_QWORD, __int64); // rsi
  int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v12[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  v12[0] = 0;
  *a1 = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))a5;
  if ( !a5 )
    return (unsigned int)-2147024882;
  Microsoft::WRL::Details::Make<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Internal::ComTaskPoolHandler,unsigned short const * const &,enum TrustLevel &>(
    (__int64)&a5,
    a2,
    &v13,
    v12);
  v8 = a5;
  if ( !a5 )
  {
    v7 = -2147024882;
LABEL_9:
    if ( !v6 )
      return (unsigned int)v7;
    (**v6)(v6, 1LL);
    goto LABEL_11;
  }
  v9 = a5 + 8;
  *(_QWORD *)(a5 + 240) = v6;
  v6 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 104LL))(v9);
  if ( v7 >= 0 )
  {
    v10 = v8;
    v8 = 0LL;
    if ( v10 )
      v10 += 160LL;
    *a1 = v10;
    goto LABEL_9;
  }
LABEL_11:
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 16LL))(v8 + 8);
  return (unsigned int)v7;
}
