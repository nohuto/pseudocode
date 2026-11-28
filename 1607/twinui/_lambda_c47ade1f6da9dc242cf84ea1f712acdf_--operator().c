/*
 * XREFs of _lambda_c47ade1f6da9dc242cf84ea1f712acdf_::operator() @ 0x180026830
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180026820 (-Run@-$CTaskWrapper@V_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800264A4 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1800264C4 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x18002CCC0 (--_GCCrashDetector@@QEAAPEAXI@Z.c)
 *     ?CreateEventWithSDDL@@YAJPEBG0HPEAPEAX@Z @ 0x1800436A4 (-CreateEventWithSDDL@@YAJPEBG0HPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011C370 (-NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Inter.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$HostedViewClosingTimeoutWaitExceeded@AEAK@ViewManagerInteropTelemetry@@SAXAEAK@Z @ 0x180549438 (--$HostedViewClosingTimeoutWaitExceeded@AEAK@ViewManagerInteropTelemetry@@SAXAEAK@Z.c)
 *     ??$StartMonitoringThreadOfWindow@V_lambda_41dc9b5d6dab0cc2d5ff19cbb742e20c_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_41dc9b5d6dab0cc2d5ff19cbb742e20c_@@@Z @ 0x1805494C0 (--$StartMonitoringThreadOfWindow@V_lambda_41dc9b5d6dab0cc2d5ff19cbb742e20c_@@@CCrashDetector@@QE.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_c47ade1f6da9dc242cf84ea1f712acdf_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  LPOLESTR *v4; // rax
  HRESULT v5; // eax
  const WCHAR *v6; // rbx
  void **v7; // rax
  const unsigned __int16 *v8; // rdx
  int v9; // r8d
  int EventWithSDDL; // eax
  int *v11; // r8
  CCrashDetector *v12; // rax
  CCrashDetector *v13; // rdi
  int started; // eax
  DWORD v15; // edx
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int16 v19[2]; // [rsp+28h] [rbp-39h] BYREF
  unsigned int v20; // [rsp+2Ch] [rbp-35h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-31h] BYREF
  __int64 v22; // [rsp+38h] [rbp-29h] BYREF
  HANDLE hHandle; // [rsp+40h] [rbp-21h] BYREF
  GUID v24; // [rsp+48h] [rbp-19h] BYREF
  __int64 v25; // [rsp+58h] [rbp-9h] BYREF
  char v26; // [rsp+60h] [rbp-1h]
  _BYTE Parameter[24]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v28; // [rsp+80h] [rbp+1Fh]
  CCrashDetector *v29; // [rsp+88h] [rbp+27h]
  GUID pguid; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v28 = -2LL;
  pv = *(LPVOID *)(a1 + 8);
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v25, &pv);
  v2 = CoCreateGuid(&pguid);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E,
      (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\uapviewwrapper.cpp",
      (const char *)(unsigned int)v2,
      *(int *)v19);
    goto LABEL_23;
  }
  pv = 0LL;
  v4 = (LPOLESTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  v5 = StringFromCLSID(&pguid, v4);
  v3 = v5;
  if ( v5 >= 0 )
  {
    hHandle = 0LL;
    v6 = (const WCHAR *)pv;
    v7 = (void **)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hHandle);
    EventWithSDDL = CreateEventWithSDDL(v6, v8, v9, v7);
    v3 = EventWithSDDL;
    if ( EventWithSDDL < 0 )
    {
      v17 = 146LL;
    }
    else
    {
      *(_DWORD *)v19 = 0;
      EventWithSDDL = CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
                        *(CallerIdentity::ApiPolicyChecker **)(a1 + 24),
                        v19,
                        v11);
      v3 = EventWithSDDL;
      if ( EventWithSDDL >= 0 )
      {
        v12 = (CCrashDetector *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v13 = v12;
        *(_QWORD *)&v24.Data1 = v12;
        if ( v12 )
        {
          *(_QWORD *)v12 = 0LL;
          *((_QWORD *)v12 + 1) = 0LL;
          *((_QWORD *)v12 + 2) = 0LL;
        }
        else
        {
          v13 = 0LL;
        }
        v29 = v13;
        if ( !v13 )
        {
          v3 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x96,
            (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\uapviewwrapper.cpp",
            (const char *)0x8007000ELL,
            *(int *)v19);
LABEL_17:
          if ( v13 )
            CCrashDetector::`scalar deleting destructor'(v13, 1u);
          goto LABEL_19;
        }
        v20 = 15000;
        v22 = 0LL;
        CRPCTimeout::CRPCTimeout(Parameter, 0x3A98u);
        if ( *(_DWORD *)v19
          && (CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter),
              *(_QWORD *)&v24.Data1 = hHandle,
              started = CCrashDetector::StartMonitoringThreadOfWindow<_lambda_41dc9b5d6dab0cc2d5ff19cbb742e20c_>(
                          v13,
                          *(HWND *)(a1 + 16)),
              v3 = started,
              started < 0) )
        {
          v18 = 167LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          started = CoreQueryWindowService(
                      *(_QWORD *)(a1 + 16),
                      &IID_IHostedViewDeferClose,
                      &GUID_f9eb9c6d_5a6a_43c7_b0d1_82d3c81e33fc,
                      &v22);
          v3 = started;
          if ( started < 0 )
          {
            v18 = 169LL;
          }
          else
          {
            v24 = pguid;
            started = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v22 + 24LL))(
                        v22,
                        *(_QWORD *)(a1 + 16),
                        &v24);
            v3 = started;
            if ( started >= 0 )
            {
              CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
              v15 = v20;
              if ( *(_DWORD *)v19 )
                v15 = -1;
              if ( WaitForSingleObject(hHandle, v15) == 258 )
                ViewManagerInteropTelemetry::HostedViewClosingTimeoutWaitExceeded<unsigned long &>(&v20);
              v3 = 0;
              goto LABEL_16;
            }
            v18 = 171LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\uapviewwrapper.cpp",
          (const char *)(unsigned int)started,
          *(int *)v19);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        goto LABEL_17;
      }
      v17 = 148LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\uapviewwrapper.cpp",
      (const char *)(unsigned int)EventWithSDDL,
      *(int *)v19);
LABEL_19:
    if ( (char *)hHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hHandle);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x90,
    (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\uapviewwrapper.cpp",
    (const char *)(unsigned int)v5,
    *(int *)v19);
LABEL_21:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_23:
  if ( v26 )
  {
    v26 = 0;
    ViewWrapperBase::NavigateInternal(v25 + 8, 0LL);
  }
  return v3;
}
