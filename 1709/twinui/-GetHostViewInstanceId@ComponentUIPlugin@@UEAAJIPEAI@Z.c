/*
 * XREFs of ?GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z @ 0x18007B370
 * Callers:
 *     <none>
 * Callees:
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x18007B67C (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180164478 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::GetHostViewInstanceId(
        ComponentUIPlugin *this,
        unsigned int componentViewId,
        unsigned int *hostViewId)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  wil::details::IFailureCallback *m_pCallback; // rcx
  wil::details::IFailureCallback_vtbl *v10; // rax
  HANDLE ProcessHeap; // rax
  wil::ActivityThreadWatcher watch; // [rsp+30h] [rbp-31h] BYREF
  Windows::Internal::OneCore::ViewEventHandlers::tagHostIdentifier host; // [rsp+88h] [rbp+27h] BYREF
  unsigned int v15; // [rsp+94h] [rbp+33h]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  *(_QWORD *)&host.type = -2LL;
  CUITelemetry::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)&watch.m_callContext.contextName,
    "ComponentUIPlugin::GetHostViewInstanceId",
    "componentVid:%I32X",
    componentViewId);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**(_QWORD **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10
                                                                         + 72LL))(
         *(_QWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10,
         componentViewId,
         0LL,
         &host.pid);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x12Au,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v6);
  }
  else
  {
    if ( host.pid )
    {
      v7 = -2147418113;
      v8 = 299;
      goto LABEL_5;
    }
    if ( !v15 )
    {
      v7 = -2147023728;
      v8 = 300;
LABEL_5:
      wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v7);
      goto LABEL_6;
    }
    *hostViewId = v15;
    v7 = 0;
  }
LABEL_6:
  if ( LODWORD(watch.m_callbackHolder.m_pCallContext) )
  {
    if ( LODWORD(watch.m_callbackHolder.m_pCallContext) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, 0x3B1u, "internal\\sdk\\inc\\wil\\Result.h", -2147024228);
    LODWORD(watch.m_callbackHolder.m_pCallContext) = 0;
    m_pCallback = watch.m_callbackHolder.m_pCallback;
    while ( 1 )
    {
      v10 = m_pCallback->__vftable;
      if ( !m_pCallback->__vftable )
        break;
      if ( v10 == (wil::details::IFailureCallback_vtbl *)&watch.m_callbackHolder.m_pCallback )
      {
        m_pCallback->__vftable = *(wil::details::IFailureCallback_vtbl **)&watch.m_callbackHolder.m_threadId;
        break;
      }
      m_pCallback = (wil::details::IFailureCallback *)&v10[2];
      watch.m_callbackHolder.m_pCallback = (wil::details::IFailureCallback *)&v10[2];
    }
    watch.m_callbackHolder.m_pCallback = 0LL;
  }
  if ( LOBYTE(watch.m_callbackHolder.m_ppThreadList) )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *(LPVOID *)&watch.m_callContext.m_ownsMessage);
  }
  return v7;
}
