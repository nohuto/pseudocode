/*
 * XREFs of ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x1804820D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$StartMonitoringThreadOfWindow@V_lambda_d3c2e6dbebc67ef3beed4b3742f59b92_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_d3c2e6dbebc67ef3beed4b3742f59b92_@@@Z @ 0x1804806BC (--$StartMonitoringThreadOfWindow@V_lambda_d3c2e6dbebc67ef3beed4b3742f59b92_@@@CCrashDetector@@QE.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180480728 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x180481350 (-EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::SetHostedWindow(ComponentUIHostedAppFrame *this, HWND a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  Microsoft::WRL::Details::WeakReferenceImpl **v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  int started; // eax
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  char v14; // [rsp+48h] [rbp+10h] BYREF
  char *v15; // [rsp+50h] [rbp+18h]

  *((_QWORD *)this + 22) = a2;
  if ( !SetPropW(*((HWND *)this + 13), L"CrossProcessChildHWND", a2) )
  {
    v4 = 352LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW(*((HWND *)this + 22), L"CrossProcessParentHWND", *((HANDLE *)this + 13)) )
  {
    v4 = 353LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW(*((HWND *)this + 22), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_INHERIT) )
  {
    v4 = 358LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW(*((HWND *)this + 22), L"UIA_HWNDXOffset", HANDLE_FLAG_INHERIT) )
  {
    v4 = 359LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( *((_QWORD *)this + 21) )
  {
    v13 = 0LL;
    v15 = &v14;
    v6 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                          (AgileGitPtr *)&v14,
                                                          (ComponentUIHostedAppFrame *)((char *)this + 168));
    v7 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(v6, &v13);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16C,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return v8;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, *((_QWORD *)this + 22));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  v13 = *((_QWORD *)this + 13);
  started = CCrashDetector::StartMonitoringThreadOfWindow<_lambda_d3c2e6dbebc67ef3beed4b3742f59b92_>(
              (char *)this + 192,
              *((HWND *)this + 22),
              &v13);
  v8 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x171,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)started);
    return v8;
  }
  v10 = ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(
          (ComponentUIHostedAppFrame *)((char *)this - 8),
          *((HWND *)this + 22));
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x173,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
