/*
 * XREFs of ?GetDesktopBrokerProcessHandle@ComponentUIPlugin@@UEAAJPEAPEAX@Z @ 0x1800118A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180164478 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ComponentUIPlugin::GetDesktopBrokerProcessHandle(ComponentUIPlugin *this, void **processHandle)
{
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v4; // rbx
  unsigned __int64 CurrentThreadId; // rsi
  unsigned __int64 v6; // rdi
  signed __int64 i; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v9; // rax
  signed __int64 v10; // rax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IViewCUIEventStore> *); // rcx
  HRESULT v12; // eax
  unsigned int v13; // ebx
  IViewCUIEventStore *ptr; // rcx
  wil::details::ThreadFailureCallbackHolder **m_ppThreadList; // rcx
  wil::details::ThreadFailureCallbackHolder *v16; // rax
  unsigned int v18; // edx
  HANDLE v19; // rax
  wil::ActivityThreadWatcher watch; // [rsp+20h] [rbp-50h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  int fPending; // [rsp+B0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IViewCUIEventStore> viewCUIEventStore; // [rsp+C0h] [rbp+50h] BYREF
  LPVOID Context; // [rsp+C8h] [rbp+58h] BYREF

  InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &stru_180636578;
    stru_180636578.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180636590 = (_TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180636578, qword_180636590);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, &stru_180636578);
  }
  v4 = wil::details::g_pThreadFailureCallbacks;
  watch.m_callContext.contextName = "ComponentUIPlugin::GetDesktopBrokerProcessHandle";
  watch.m_callbackHolder.m_pCallback = (wil::details::IFailureCallback *)Context;
  watch.m_callbackHolder.m_pCallContext = (wil::CallContextInfo *)&watch;
  watch.m_callContext.m_ownsMessage = 0;
  watch.m_callContext.contextId = 0;
  watch.m_callContext.contextMessage = 0LL;
  watch.m_callbackHolder.m_ppThreadList = 0LL;
  watch.m_callbackHolder.m_pNext = 0LL;
  watch.m_callbackHolder.m_threadId = 0;
  if ( !wil::details::g_pThreadFailureCallbacks )
    goto LABEL_29;
  CurrentThreadId = GetCurrentThreadId();
  v6 = CurrentThreadId % 0xA;
  for ( i = (signed __int64)v4->m_hashArray[CurrentThreadId % 0xA]; i; i = *(_QWORD *)(i + 16) )
  {
    if ( *(_DWORD *)(i + 8) == (_DWORD)CurrentThreadId )
      goto LABEL_11;
  }
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
  i = (signed __int64)v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = 0LL;
    v9[2] = CurrentThreadId;
    *((_QWORD *)v9 + 2) = 0LL;
    _m_prefetchw((const void *)&v4->m_hashArray[v6]);
    do
    {
      v10 = (signed __int64)v4->m_hashArray[v6];
      *(_QWORD *)(i + 16) = v10;
    }
    while ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)&v4->m_hashArray[v6], i, v10) );
  }
  else
  {
LABEL_29:
    i = 0LL;
  }
LABEL_11:
  watch.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)i;
  if ( i )
  {
    watch.m_callbackHolder.m_pNext = *(wil::details::ThreadFailureCallbackHolder **)i;
    *(_QWORD *)i = &watch.m_callbackHolder;
    watch.m_callbackHolder.m_threadId = GetCurrentThreadId();
  }
  v11 = *(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IViewCUIEventStore> *))&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8;
  viewCUIEventStore.ptr_ = 0LL;
  v12 = (**v11)(v11, &GUID_18e60597_2f88_4b40_8b98_82e0f3a84a92, &viewCUIEventStore);
  v13 = v12;
  if ( v12 < 0 )
  {
    v18 = 961;
  }
  else
  {
    v12 = viewCUIEventStore.ptr_->GetDesktopBrokerProcessHandle(viewCUIEventStore.ptr_, processHandle);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v13 = 0;
      goto LABEL_16;
    }
    v18 = 962;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v18,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v12);
LABEL_16:
  ptr = viewCUIEventStore.ptr_;
  if ( viewCUIEventStore.ptr_ )
  {
    viewCUIEventStore.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( watch.m_callbackHolder.m_threadId )
  {
    if ( watch.m_callbackHolder.m_threadId != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, 0x3B1u, "internal\\sdk\\inc\\wil\\Result.h", -2147024228);
    m_ppThreadList = watch.m_callbackHolder.m_ppThreadList;
    watch.m_callbackHolder.m_threadId = 0;
    while ( 1 )
    {
      v16 = *m_ppThreadList;
      if ( !*m_ppThreadList )
        break;
      if ( v16 == &watch.m_callbackHolder )
      {
        *m_ppThreadList = watch.m_callbackHolder.m_pNext;
        break;
      }
      m_ppThreadList = &v16->m_pNext;
      watch.m_callbackHolder.m_ppThreadList = &v16->m_pNext;
    }
    watch.m_callbackHolder.m_ppThreadList = 0LL;
  }
  if ( watch.m_callContext.m_ownsMessage )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, (LPVOID)watch.m_callContext.contextMessage);
  }
  return v13;
}
