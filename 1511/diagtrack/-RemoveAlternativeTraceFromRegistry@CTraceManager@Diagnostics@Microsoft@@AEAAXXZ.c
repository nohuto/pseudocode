/*
 * XREFs of ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001734C
 * Callers:
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007074 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18000934C (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009F3C (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_8749801559dd7911745c91ec055bf811_@@@details@wil@@QEAA@XZ @ 0x1800D7CEC (--1-$ScopeExitFn@V_lambda_8749801559dd7911745c91ec055bf811_@@@details@wil@@QEAA@XZ.c)
 *     ?SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@Z @ 0x1800D8B3C (-SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800D8D44 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x1800D9224 (-StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GU.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x1800D9444 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 * Callees:
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015270 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x180017B7C (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(
        Microsoft::Diagnostics::CTraceManager *this)
{
  int v1; // eax
  __int64 v2; // rdx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int Src[8]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::wstring::wstring(Src, word_180111618);
  v1 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)L"alternativeTraceScenarioId",
         (const BYTE *)Src);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5FB,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v1,
      Src[0]);
    __debugbreak();
  }
  LOBYTE(v2) = 1;
  std::wstring::_Tidy(Src, v2, 0LL);
  v3 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         L"alternativeTraceStartTime",
         0LL);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5FC,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v3,
      Src[0]);
    __debugbreak();
  }
  v4 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         L"alternativeTraceStopTime",
         0LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5FD,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v4,
      Src[0]);
    __debugbreak();
  }
  v5 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         L"alternativeTracePriority",
         0);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5FE,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v5,
      Src[0]);
    __debugbreak();
  }
  v6 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         L"alternativeTraceIsAutoLogger",
         0);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5FF,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v6,
      Src[0]);
    __debugbreak();
  }
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         L"%DiagtrackRegistryRoot%\\TraceManager",
         L"alternativeTraceProfileHash",
         0LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x600,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v7,
      Src[0]);
    __debugbreak();
  }
}
