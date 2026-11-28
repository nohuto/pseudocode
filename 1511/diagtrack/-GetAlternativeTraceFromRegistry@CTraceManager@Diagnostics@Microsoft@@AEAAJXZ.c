/*
 * XREFs of ?GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180016250
 * Callers:
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009F3C (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864 (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::GetAlternativeTraceFromRegistry(
        Microsoft::Diagnostics::CTraceManager *this)
{
  int RegistryKeyString; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  int RegistryKeyQWORD; // eax
  int v6; // eax
  int RegistryKeyDWORD; // eax
  int v8; // eax
  int v9; // eax
  wil *v10; // rcx
  __int64 result; // rax
  const OLECHAR *v12; // rcx
  __int64 v13; // rdx
  HRESULT v14; // ebx
  int v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+20h] [rbp-58h] BYREF
  char v17; // [rsp+28h] [rbp-50h]
  Microsoft::Diagnostics::CTraceManager *v18; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v19[2]; // [rsp+38h] [rbp-40h] BYREF
  LPCOLESTR lpsz[3]; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v19[1] = -2LL;
  try
  {
    v21 = 7LL;
    lpsz[2] = 0LL;
    LOWORD(lpsz[0]) = 0;
    v18 = this;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v16, &v18);
    RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                          L"%DiagtrackRegistryRoot%\\TraceManager",
                          L"alternativeTraceScenarioId",
                          lpsz);
    v3 = RegistryKeyString;
    if ( RegistryKeyString < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x71E,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)RegistryKeyString,
        v16);
      if ( v17 )
        memset_0((void *)(v16 + 64), 0, 0x30uLL);
LABEL_25:
      LOBYTE(v4) = 1;
      std::wstring::_Tidy(lpsz, v4, 0LL);
      return v3;
    }
    RegistryKeyQWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
                         L"%DiagtrackRegistryRoot%\\TraceManager",
                         L"alternativeTraceStartTime",
                         (unsigned __int64 *)this + 11);
    v3 = RegistryKeyQWORD;
    if ( RegistryKeyQWORD < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x71F,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)RegistryKeyQWORD,
        v16);
      if ( v17 )
        memset_0((void *)(v16 + 64), 0, 0x30uLL);
      goto LABEL_25;
    }
    v6 = Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
           L"%DiagtrackRegistryRoot%\\TraceManager",
           L"alternativeTraceStopTime",
           (unsigned __int64 *)this + 12);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x720,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v6,
        v16);
      if ( v17 )
        memset_0((void *)(v16 + 64), 0, 0x30uLL);
      goto LABEL_25;
    }
    RegistryKeyDWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                         L"%DiagtrackRegistryRoot%\\TraceManager",
                         L"alternativeTracePriority",
                         (unsigned int *)this + 26);
    v3 = RegistryKeyDWORD;
    if ( RegistryKeyDWORD < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x721,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)RegistryKeyDWORD,
        v16);
      if ( v17 )
        memset_0((void *)(v16 + 64), 0, 0x30uLL);
      goto LABEL_25;
    }
    v8 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
           L"%DiagtrackRegistryRoot%\\TraceManager",
           L"alternativeTraceIsAutoLogger",
           (unsigned int *)&v18);
    v3 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x722,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v8,
        v16);
      if ( v17 )
        memset_0((void *)(v16 + 64), 0, 0x30uLL);
      goto LABEL_25;
    }
    v9 = Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
           L"%DiagtrackRegistryRoot%\\TraceManager",
           L"alternativeTraceProfileHash",
           v19);
    v3 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x723,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v9,
        v16);
      if ( v17 )
        memset_0((void *)(v16 + 64), 0, 0x30uLL);
      goto LABEL_25;
    }
    *((_BYTE *)this + 108) = (_DWORD)v18 == 1;
    *((_QWORD *)this + 8) = v19[0];
    v12 = (const OLECHAR *)lpsz;
    if ( v21 >= 8 )
      v12 = lpsz[0];
    v14 = CLSIDFromString(v12, (LPCLSID)((char *)this + 72));
    if ( v14 >= 0 )
    {
      LOBYTE(v13) = 1;
      std::wstring::_Tidy(lpsz, v13, 0LL);
      result = 0LL;
    }
    else
    {
      if ( v17 )
        memset_0((void *)(v16 + 64), 0, 0x30uLL);
      LOBYTE(v13) = 1;
      std::wstring::_Tidy(lpsz, v13, 0LL);
      result = (unsigned int)v14;
    }
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72F,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v18,
      v15);
    return (unsigned int)v18;
  }
  return result;
}
