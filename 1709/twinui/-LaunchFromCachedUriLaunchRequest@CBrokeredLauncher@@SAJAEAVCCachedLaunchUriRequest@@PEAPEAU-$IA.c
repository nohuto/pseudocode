/*
 * XREFs of ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801A8608
 * Callers:
 *     ?Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801A4950 (-Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x180186FE8 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_d838e472a86289f86eb0de5f3333b8bf____Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x18019DED8 (Windows--Internal--MakeOpLambda_Windows--Internal--CCallAsyncStagedLambda__lambda_d838e472a86289.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801A0438 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A7C24 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180490FA8 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::LaunchFromCachedUriLaunchRequest(
        CCachedLaunchUriRequest *cachedLaunchRequest,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  CCachedLaunchUriRequest *ptr; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v6; // rtt
  HRESULT CallingProcessType; // eax
  volatile signed __int64 *v8; // rbx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *pCallback; // rax
  HRESULT v12; // edi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v13; // rcx
  void (*Release)(void); // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v15; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v16; // rcx
  void (*v17)(void); // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v18; // rcx
  const char *v19; // r9
  __int64 result; // rax
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> cachedRequest; // [rsp+30h] [rbp-F8h] BYREF
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+38h] [rbp-F0h] BYREF
  signed __int64 v23; // [rsp+48h] [rbp-E0h]
  signed __int64 v24; // [rsp+50h] [rbp-D8h]
  signed __int64 v25; // [rsp+58h] [rbp-D0h]
  signed __int64 v26; // [rsp+60h] [rbp-C8h]
  Windows::Internal::AsyncWindowOperation awo; // [rsp+68h] [rbp-C0h] BYREF
  CBrokeredLauncher::LaunchFromCachedUriLaunchRequest::__l3::<lambda_d838e472a86289f86eb0de5f3333b8bf> v28; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-70h]
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer *p_refCount; // [rsp+C0h] [rbp-68h]
  signed __int64 v31; // [rsp+C8h] [rbp-60h]
  signed __int64 v32; // [rsp+D0h] [rbp-58h]
  signed __int64 v33; // [rsp+D8h] [rbp-50h]
  __int64 v34; // [rsp+E0h] [rbp-48h]
  void *v35; // [rsp+E8h] [rbp-40h]
  HWND__ *parentWindow; // [rsp+F0h] [rbp-38h]
  volatile signed __int64 *v37; // [rsp+F8h] [rbp-30h]
  signed __int64 v38; // [rsp+100h] [rbp-28h]
  signed __int64 v39; // [rsp+108h] [rbp-20h]
  signed __int64 v40; // [rsp+110h] [rbp-18h]
  __int64 v41; // [rsp+118h] [rbp-10h]
  void *retaddr; // [rsp+128h] [rbp+0h]
  PROCESS_UICONTEXT uiContext; // [rsp+140h] [rbp+18h] BYREF
  HRESULT v44; // [rsp+148h] [rbp+20h]

  v29 = -2LL;
  try
  {
    *ppOperation = 0LL;
    ptr = cachedLaunchRequest;
    cachedRequest.ptr_ = cachedLaunchRequest;
    if ( cachedLaunchRequest )
    {
      p_refCount = &cachedLaunchRequest->refCount_;
      rawValue = cachedLaunchRequest->refCount_.rawValue;
      v23 = rawValue;
      v31 = rawValue;
      v24 = rawValue;
      while ( rawValue >= 0 )
      {
        v32 = rawValue + 1;
        v6 = rawValue;
        rawValue = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&cachedLaunchRequest->refCount_,
                     rawValue + 1,
                     rawValue);
        v33 = rawValue;
        if ( v6 == rawValue )
          goto LABEL_8;
        v24 = rawValue;
      }
      v34 = 2 * rawValue;
      _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_8:
      ptr = cachedRequest.ptr_;
    }
    uiContext = PROCESS_UICONTEXT_DESKTOP;
    CallingProcessType = CallerIdentity::GetCallingProcessType(&uiContext);
    v44 = CallingProcessType;
    v35 = retaddr;
    if ( CallingProcessType < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x1E5u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        CallingProcessType);
    parentWindow = cachedLaunchRequest->_parentWindow;
    awo._hwndOwner = parentWindow;
    awo._options = TraceLogging|Telemetry|0x4;
    *(_OWORD *)&awo._spWindowData.ptr_ = 0LL;
    Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(&v28.awo, &awo);
    v28.uiContext = uiContext;
    v28.cachedRequest.ptr_ = ptr;
    if ( ptr )
    {
      v8 = (volatile signed __int64 *)&ptr->refCount_;
      v37 = v8;
      v9 = *v8;
      v25 = v9;
      v38 = v9;
      v26 = v9;
      while ( v9 >= 0 )
      {
        v39 = v9 + 1;
        v10 = v9;
        v9 = _InterlockedCompareExchange64(v8, v9 + 1, v9);
        v40 = v9;
        if ( v10 == v9 )
          goto LABEL_17;
        v26 = v9;
      }
      v41 = 2 * v9;
      _InterlockedIncrement((volatile signed __int32 *)(2 * v9 + 16));
    }
LABEL_17:
    handler._apartment = STA;
    handler._options = 128;
    handler._dwThreadId = 0;
    pCallback = (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_d838e472a86289f86eb0de5f3333b8bf____Windows::Internal::CBasicResult_unsigned_char_0___(&v28);
    v12 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
            ppOperation,
            &handler,
            L"Windows.Foundation.IAsyncOperation`1<Boolean>",
            PartialTrust,
            pCallback);
    Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&v28.cachedRequest);
    v13 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)v28.awo._wpOperation.ptr_;
    if ( v28.awo._wpOperation.ptr_ )
    {
      v28.awo._wpOperation.ptr_ = 0LL;
      Release = (void (*)(void))v13->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v13);
      else
        Release();
    }
    v15 = v28.awo._spWindowData.ptr_;
    if ( v28.awo._spWindowData.ptr_ )
    {
      v28.awo._spWindowData.ptr_ = 0LL;
      v15->Release(v15);
    }
    if ( v12 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x20Cu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v12);
    v16 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)awo._wpOperation.ptr_;
    if ( awo._wpOperation.ptr_ )
    {
      awo._wpOperation.ptr_ = 0LL;
      v17 = (void (*)(void))v16->Release;
      if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v16);
      else
        v17();
    }
    v18 = awo._spWindowData.ptr_;
    if ( awo._spWindowData.ptr_ )
    {
      awo._spWindowData.ptr_ = 0LL;
      v18->Release(v18);
    }
    Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&cachedRequest);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x20Eu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v19);
  }
  return result;
}
