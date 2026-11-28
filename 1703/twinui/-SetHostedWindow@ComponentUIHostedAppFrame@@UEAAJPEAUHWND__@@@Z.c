/*
 * XREFs of ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x18039C880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___ @ 0x18039AAEC (CCrashDetector--StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18039AB54 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x18039B804 (-EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall ComponentUIHostedAppFrame::SetHostedWindow(
        ComponentUIHostedAppFrame *this,
        IWeakReference *hostedWindow)
{
  const char *v3; // r9
  unsigned int v4; // edx
  HRESULT v6; // eax
  HRESULT v7; // edi
  int started; // eax
  int v9; // eax
  int v10; // ebx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IHostedApplicationEventSink> eventSink; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v14; // [rsp+60h] [rbp+30h]

  this->m_weakRefEventSink.ptr_ = hostedWindow;
  if ( !SetPropW((HWND)this->CImpWndProc::__vftable, L"CrossProcessChildHWND", hostedWindow) )
  {
    v4 = 368;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW((HWND)this->m_weakRefEventSink.ptr_, L"CrossProcessParentHWND", this->CImpWndProc::__vftable) )
  {
    v4 = 369;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW((HWND)this->m_weakRefEventSink.ptr_, L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_INHERIT) )
  {
    v4 = 374;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW((HWND)this->m_weakRefEventSink.ptr_, L"UIA_HWNDXOffset", HANDLE_FLAG_INHERIT) )
  {
    v4 = 375;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( this->m_coreWindowSiteAgileRef.m_ptr )
  {
    eventSink.ptr_ = 0LL;
    v14 = &v13;
    v13.ptr_ = (IAppLayoutItem *)this->m_coreWindowSiteAgileRef.m_ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
    v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
           (Microsoft::WRL::WeakRef)&v13,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink> >)&eventSink);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x17Cu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&eventSink);
      return v7;
    }
    eventSink.ptr_->OnWindowHosted(eventSink.ptr_, (HWND__ *)this->m_weakRefEventSink.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&eventSink);
  }
  eventSink.ptr_ = (IHostedApplicationEventSink *)this->CImpWndProc::__vftable;
  started = CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___(
              (CCrashDetector *)&this->m_showApplication,
              (HWND__ *)this->m_weakRefEventSink.ptr_,
              (CCrashDetector::CHandler_vtbl **)&eventSink);
  v7 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x181u,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      started);
    return v7;
  }
  v9 = ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(
         (ComponentUIHostedAppFrame *)((char *)this - 8),
         (HWND)this->m_weakRefEventSink.ptr_);
  v10 = v9;
  if ( v9 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x183u,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    v9);
  return v10;
}
