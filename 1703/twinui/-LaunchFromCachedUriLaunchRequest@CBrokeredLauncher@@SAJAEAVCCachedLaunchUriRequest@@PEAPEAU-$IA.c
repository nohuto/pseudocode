/*
 * XREFs of ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801CACB4
 * Callers:
 *     ?Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801C71D0 (-Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x1801A7F24 (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 *     Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_74260a41db067705653f506b2f99db63____Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x1801C01E8 (Windows--Internal--MakeOpLambda_Windows--Internal--CCallAsyncStagedLambda__lambda_74260a41db0677.c)
 *     _lambda_74260a41db067705653f506b2f99db63_::_lambda_74260a41db067705653f506b2f99db63_ @ 0x1801C1910 (_lambda_74260a41db067705653f506b2f99db63_--_lambda_74260a41db067705653f506b2f99db63_.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801CA4F8 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1804C5B8C (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::LaunchFromCachedUriLaunchRequest(
        CCachedLaunchUriRequest *cachedLaunchRequest,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  signed __int64 rawValue; // rax
  signed __int64 v5; // rtt
  HRESULT CallingProcessType; // eax
  HRESULT v7; // ebx
  const CBrokeredLauncher::LaunchFromCachedUriLaunchRequest::__l2::<lambda_74260a41db067705653f506b2f99db63> *v8; // rax
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *v9; // rax
  IWeakReference *ptr; // rcx
  Windows::Internal::AsyncWindowOperation::CWindowData *v11; // rcx
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+30h] [rbp-21h] BYREF
  Windows::Internal::AsyncWindowOperation v14; // [rsp+40h] [rbp-11h] BYREF
  Windows::Internal::AsyncWindowOperation v15; // [rsp+60h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> v16; // [rsp+88h] [rbp+37h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]
  PROCESS_UICONTEXT uiContext; // [rsp+B8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> cachedRequest; // [rsp+C0h] [rbp+6Fh] BYREF

  *ppOperation = 0LL;
  cachedRequest.ptr_ = cachedLaunchRequest;
  if ( cachedLaunchRequest )
  {
    rawValue = cachedLaunchRequest->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      if ( (_DWORD)rawValue != 0x7FFFFFFF )
      {
        v5 = rawValue;
        rawValue = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&cachedLaunchRequest->refCount_,
                     rawValue + 1,
                     rawValue);
        if ( v5 != rawValue )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
  }
LABEL_8:
  uiContext = PROCESS_UICONTEXT_DESKTOP;
  CallingProcessType = CallerIdentity::GetCallingProcessType(&uiContext);
  v7 = CallingProcessType;
  if ( CallingProcessType >= 0 )
  {
    v14._hwndOwner = cachedLaunchRequest->_parentWindow;
    v14._options = TraceLogging|Telemetry|0x4;
    *(_OWORD *)&v14._spWindowData.ptr_ = 0LL;
    lambda_74260a41db067705653f506b2f99db63_::_lambda_74260a41db067705653f506b2f99db63_(
      &v15,
      &v14,
      (const Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> *)&uiContext,
      (__int64 *)&cachedRequest);
    handler._apartment = STA;
    handler._options = 128;
    handler._dwThreadId = 0;
    v9 = (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_74260a41db067705653f506b2f99db63____Windows::Internal::CBasicResult_unsigned_char_0___(v8);
    v7 = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
           &handler,
           ppOperation,
           PartialTrust,
           v9);
    Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&v16);
    ptr = v15._wpOperation.ptr_;
    if ( v15._wpOperation.ptr_ )
    {
      v15._wpOperation.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v11 = v15._spWindowData.ptr_;
    if ( v15._spWindowData.ptr_ )
    {
      v15._spWindowData.ptr_ = 0LL;
      v11->Release(v11);
    }
    if ( v7 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1F6u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1D0u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      CallingProcessType);
  }
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&cachedRequest);
  return (unsigned int)v7;
}
