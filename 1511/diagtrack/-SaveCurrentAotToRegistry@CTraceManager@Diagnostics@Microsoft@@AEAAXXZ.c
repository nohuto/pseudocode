/*
 * XREFs of ?SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D85D0
 * Callers:
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015270 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x180017B7C (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTraceManager::SaveCurrentAotToRegistry(
        Microsoft::Diagnostics::CTraceManager *this)
{
  BOOL v2; // edi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _QWORD v9[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  void *Src[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9[1] = -2LL;
  v2 = *((_BYTE *)this + 188) != 0;
  v9[0] = this;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v10, v9);
  Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)this + 152, 1);
  v3 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)L"aotScenarioId",
         (const BYTE *)Src);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1475LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v4 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)L"aotStartTime",
         *((_QWORD *)this + 21));
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1476LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)L"aotStopTime",
         *((_QWORD *)this + 22));
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1477LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v6 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)L"aotPriority",
         *((_DWORD *)this + 46));
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1478LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)L"aotIsAutoLogger",
         v2);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1479LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)L"aotProfileHash",
         *((_QWORD *)this + 18));
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1480LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy(Src, 1, 0LL);
}
