/*
 * XREFs of ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037508
 * Callers:
 *     ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800378F8 (-Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_a7ab45acc4a3a48734fe1c0ef6014968_@@@details@wil@@QEAA@XZ @ 0x1800F9514 (--1-$ScopeExitFn@V_lambda_a7ab45acc4a3a48734fe1c0ef6014968_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_c2006b84a1a3ecff4e63b42a407893fa_@@@details@wil@@QEAA@XZ @ 0x1800F9544 (--1-$ScopeExitFn@V_lambda_c2006b84a1a3ecff4e63b42a407893fa_@@@details@wil@@QEAA@XZ.c)
 *     ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x1800F97EC (-OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9F1C (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 * Callees:
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015F00 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$ch.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z @ 0x18001DB70 (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(
        Microsoft::Diagnostics::CRunningTraceInfo *this)
{
  _QWORD *v1; // rbx
  const WCHAR *v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  const WCHAR *v5; // rax
  HKEY v6; // rcx
  int v7; // eax
  const WCHAR *v8; // rax
  HKEY v9; // rcx
  int v10; // eax
  const WCHAR *v11; // rax
  HKEY v12; // rcx
  int v13; // eax
  const WCHAR *v14; // rax
  HKEY v15; // rcx
  int v16; // eax
  const WCHAR *v17; // rax
  HKEY v18; // rcx
  int v19; // eax
  const WCHAR *v20; // rax
  HKEY v21; // rcx
  int v22; // eax
  const WCHAR *v23; // rax
  HKEY v24; // rcx
  int v25; // eax
  const WCHAR *v26; // rax
  HKEY v27; // rcx
  int v28; // eax
  const WCHAR *v29; // rax
  HKEY v30; // rcx
  int v31; // eax
  const WCHAR *v32; // rax
  HKEY v33; // rcx
  int v34; // eax
  const WCHAR *v35; // rax
  HKEY v36; // rcx
  int v37; // eax
  const GUID *v38; // r8
  const GUID *v39; // r9
  _QWORD v40[4]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD pData[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v1 = (_QWORD *)((char *)&Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames + 32 * *((unsigned int *)this + 14));
  std::wstring::wstring((char *)v40, (char *)&pwsz);
  v2 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"ScenarioId");
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const WCHAR **)v2;
  v4 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
         v3,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v2,
         (unsigned __int64)v40);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x167,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v4);
  std::wstring::_Tidy(pData, 1, 0LL);
  std::wstring::_Tidy(v40, 1, 0LL);
  v5 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"StartTime");
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         v6,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v5,
         0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x168,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v7);
  std::wstring::_Tidy(pData, 1, 0LL);
  v8 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"SessionStartTime");
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(const WCHAR **)v8;
  v10 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
          v9,
          (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
          v8,
          0LL);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x169,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v10);
  std::wstring::_Tidy(pData, 1, 0LL);
  v11 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"StopTime");
  if ( *((_QWORD *)v11 + 3) >= 8uLL )
    v11 = *(const WCHAR **)v11;
  v13 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
          v12,
          (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
          v11,
          0LL);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v13);
  std::wstring::_Tidy(pData, 1, 0LL);
  v14 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"MinTraceDurationFiletime");
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v16 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
          v15,
          (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
          v14,
          0LL);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v16);
  std::wstring::_Tidy(pData, 1, 0LL);
  v17 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"HasStopTime");
  if ( *((_QWORD *)v17 + 3) >= 8uLL )
    v17 = *(const WCHAR **)v17;
  v19 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
          v18,
          (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
          v17,
          0);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v19);
  std::wstring::_Tidy(pData, 1, 0LL);
  v20 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"Priority");
  if ( *((_QWORD *)v20 + 3) >= 8uLL )
    v20 = *(const WCHAR **)v20;
  v22 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
          v21,
          (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
          v20,
          0);
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v22);
  std::wstring::_Tidy(pData, 1, 0LL);
  v23 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"IsExclusive");
  if ( *((_QWORD *)v23 + 3) >= 8uLL )
    v23 = *(const WCHAR **)v23;
  v25 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
          v24,
          (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
          v23,
          0);
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v25);
  std::wstring::_Tidy(pData, 1, 0LL);
  v26 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"IsAutoLogger");
  if ( *((_QWORD *)v26 + 3) >= 8uLL )
    v26 = *(const WCHAR **)v26;
  v28 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
          v27,
          (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
          v26,
          0);
  if ( v28 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v28);
  std::wstring::_Tidy(pData, 1, 0LL);
  v29 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"ProfileHash");
  if ( *((_QWORD *)v29 + 3) >= 8uLL )
    v29 = *(const WCHAR **)v29;
  v31 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
          v30,
          (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
          v29,
          0LL);
  if ( v31 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x170,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v31);
  std::wstring::_Tidy(pData, 1, 0LL);
  v32 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"IsThrottled");
  if ( *((_QWORD *)v32 + 3) >= 8uLL )
    v32 = *(const WCHAR **)v32;
  v34 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
          v33,
          (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
          v32,
          0);
  if ( v34 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x171,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v34);
  std::wstring::_Tidy(pData, 1, 0LL);
  v35 = (const WCHAR *)std::operator+<unsigned short>(pData, v1, (char *)L"RequiredBufferSpace");
  if ( *((_QWORD *)v35 + 3) >= 8uLL )
    v35 = *(const WCHAR **)v35;
  v37 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
          v36,
          (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
          v35,
          0);
  if ( v37 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x172,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v37);
  std::wstring::_Tidy(pData, 1, 0LL);
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171B19, v38, v39, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
