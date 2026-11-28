/*
 * XREFs of ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011CA24
 * Callers:
 *     wil::details::ScopeExitFn__lambda_0c9d5a5f8efd3dfd85c78db3d731e807___::_ScopeExitFn__lambda_0c9d5a5f8efd3dfd85c78db3d731e807___ @ 0x18011BCBC (wil--details--ScopeExitFn__lambda_0c9d5a5f8efd3dfd85c78db3d731e807___--_ScopeExitFn__lambda_0c9d.c)
 *     wil::details::ScopeExitFn__lambda_9511f1fe90c5def4536a93b049d5ad23___::_ScopeExitFn__lambda_9511f1fe90c5def4536a93b049d5ad23___ @ 0x18011BCE8 (wil--details--ScopeExitFn__lambda_9511f1fe90c5def4536a93b049d5ad23___--_ScopeExitFn__lambda_9511.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011BD04 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVTraceSlot@23@@Z @ 0x18011BF90 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVTraceSlot@23@@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011CEFC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800326F4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x18003D084 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180049470 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this)
{
  char *v1; // rbx
  char **v2; // rax
  int v3; // eax
  char **v4; // rax
  int v5; // eax
  char **v6; // rax
  int v7; // eax
  char **v8; // rax
  int v9; // eax
  char **v10; // rax
  int v11; // eax
  char **v12; // rax
  int v13; // eax
  char **v14; // rax
  int v15; // eax
  char **v16; // rax
  int v17; // eax
  char **v18; // rax
  int v19; // eax
  char **v20; // rax
  int v21; // eax
  char **v22; // rax
  int v23; // eax
  char **v24; // rax
  int v25; // eax
  const struct _TlgProvider_t *v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  UINT32 cData; // [rsp+20h] [rbp-60h]
  UINT32 cDataa; // [rsp+20h] [rbp-60h]
  UINT32 cDatab; // [rsp+20h] [rbp-60h]
  UINT32 cDatac; // [rsp+20h] [rbp-60h]
  UINT32 cDatad; // [rsp+20h] [rbp-60h]
  char v34[32]; // [rsp+38h] [rbp-48h] BYREF
  char *Src[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v1 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 14)];
  std::wstring::wstring(v34, &word_1801BC754);
  v2 = std::operator+<unsigned short>(Src, v1, L"ScenarioId");
  if ( (unsigned __int64)v2[3] >= 8 )
    v2 = (char **)*v2;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v2,
         (const BYTE *)v34);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      353LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v3);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v34);
  v4 = std::operator+<unsigned short>(Src, v1, L"StartTime");
  if ( (unsigned __int64)v4[3] >= 8 )
    v4 = (char **)*v4;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v4,
         0LL,
         cData);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      354LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v5);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v6 = std::operator+<unsigned short>(Src, v1, L"SessionStartTime");
  if ( (unsigned __int64)v6[3] >= 8 )
    v6 = (char **)*v6;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v6,
         0LL,
         cDataa);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      355LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v7);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v8 = std::operator+<unsigned short>(Src, v1, L"StopTime");
  if ( (unsigned __int64)v8[3] >= 8 )
    v8 = (char **)*v8;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v8,
         0LL,
         cDatab);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      356LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v9);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v10 = std::operator+<unsigned short>(Src, v1, L"MinTraceDurationFiletime");
  if ( (unsigned __int64)v10[3] >= 8 )
    v10 = (char **)*v10;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)v10,
          0LL,
          cDatac);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      357LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v11);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v12 = std::operator+<unsigned short>(Src, v1, L"HasStopTime");
  if ( (unsigned __int64)v12[3] >= 8 )
    v12 = (char **)*v12;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)v12,
          0,
          0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      358LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v13);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v14 = std::operator+<unsigned short>(Src, v1, L"Priority");
  if ( (unsigned __int64)v14[3] >= 8 )
    v14 = (char **)*v14;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)v14,
          0,
          0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      359LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v15);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v16 = std::operator+<unsigned short>(Src, v1, L"IsExclusive");
  if ( (unsigned __int64)v16[3] >= 8 )
    v16 = (char **)*v16;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)v16,
          0,
          0);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      360LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v17);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v18 = std::operator+<unsigned short>(Src, v1, L"IsAutoLogger");
  if ( (unsigned __int64)v18[3] >= 8 )
    v18 = (char **)*v18;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)v18,
          0,
          0);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      361LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v19);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v20 = std::operator+<unsigned short>(Src, v1, L"ProfileHash");
  if ( (unsigned __int64)v20[3] >= 8 )
    v20 = (char **)*v20;
  v21 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)v20,
          0LL,
          cDatad);
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      362LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v21);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v22 = std::operator+<unsigned short>(Src, v1, L"IsThrottled");
  if ( (unsigned __int64)v22[3] >= 8 )
    v22 = (char **)*v22;
  v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)v22,
          0,
          0);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      363LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v23);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v24 = std::operator+<unsigned short>(Src, v1, L"RequiredBufferSpace");
  if ( (unsigned __int64)v24[3] >= 8 )
    v24 = (char **)*v24;
  v25 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)v24,
          0,
          0);
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      364LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v25);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      TlgWrite(v26, &unk_1801E92CD, v27, v28, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
  }
}
