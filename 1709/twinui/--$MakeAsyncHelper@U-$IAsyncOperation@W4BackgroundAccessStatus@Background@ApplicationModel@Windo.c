/*
 * XREFs of ??$MakeAsyncHelper@U?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@23@UINilDelegate@Internal@3@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@@01@@Z @ 0x1802CF484
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0__enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_27b7e7546914ddbe1d28eb4788757790___ @ 0x1802CF570 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_enum_Windows-_ea_1802CF570.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$AsyncOperation@U?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@VComTaskPoolHandler@23@AEBQEBGAEAW4TrustLevel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AsyncOperation@U?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@12@$$QEAVComTaskPoolHandler@Internal@Windows@@AEBQEBGAEAW4TrustLevel@@@Z @ 0x1802CF400 (--$Make@V-$AsyncOperation@U-$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationMode.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus> **ppOperation,
        Windows::Internal::ComTaskPoolHandler *handler,
        const wchar_t *pszRuntimeName,
        TrustLevel pCallback,
        Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> > *spOperation)
{
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> >_vtbl *v5; // rsi
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> > *v6; // rax
  signed int v8; // edi
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> > *v9; // rbx
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> > *v10; // rcx
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> > *v11; // r8
  TrustLevel trustLevel[10]; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = pszRuntimeName;
  v5 = (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> >_vtbl *)spOperation;
  trustLevel[0] = BaseTrust;
  v6 = spOperation;
  *ppOperation = 0LL;
  v8 = v6 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    Microsoft::WRL::Details::Make<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Internal::ComTaskPoolHandler,unsigned short const * const &,enum TrustLevel &>(
      (Microsoft::WRL::ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > > *)&spOperation,
      handler,
      &v14,
      trustLevel);
    v9 = spOperation;
    if ( spOperation )
    {
      v10 = spOperation + 1;
      spOperation[34].__vftable = v5;
      v8 = ((__int64 (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> > *))v9[1].__vftable[6].Run)(v10);
      v5 = 0LL;
    }
    else
    {
      v8 = -2147024882;
    }
    if ( v8 >= 0 )
    {
      v11 = v9;
      v9 = 0LL;
      *ppOperation = (Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus> *)((unsigned __int64)&v11[23] & -(__int64)(v11 != 0LL));
    }
    if ( v5 )
      (*(void (__fastcall **)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> >_vtbl *, __int64))v5->~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> >)(
        v5,
        1LL);
    if ( v9 )
      v9[1].__vftable[1].~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> >(v9 + 1);
  }
  return (unsigned int)v8;
}
