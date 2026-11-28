/*
 * XREFs of ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180018CD4
 * Callers:
 *     ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800190B0 (-Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     wil::details::ScopeExitFn__lambda_4d5625fd4539a2cbd638db0652362243___::_ScopeExitFn__lambda_4d5625fd4539a2cbd638db0652362243___ @ 0x18015006C (wil--details--ScopeExitFn__lambda_4d5625fd4539a2cbd638db0652362243___--_ScopeExitFn__lambda_4d56.c)
 *     wil::details::ScopeExitFn__lambda_c2006b84a1a3ecff4e63b42a407893fa___::_ScopeExitFn__lambda_c2006b84a1a3ecff4e63b42a407893fa___ @ 0x180150098 (wil--details--ScopeExitFn__lambda_c2006b84a1a3ecff4e63b42a407893fa___--_ScopeExitFn__lambda_c200.c)
 *     ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x180150314 (-OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150E48 (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180017C78 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x1800188C8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(
        Microsoft::Diagnostics::CRunningTraceInfo *this)
{
  __int64 v1; // rax
  int v2; // eax
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  int v24; // eax
  const struct _TlgProvider_t *v25; // rcx
  const GUID *v26; // r8
  const GUID *v27; // r9
  UINT32 cData; // [rsp+20h] [rbp-60h]
  UINT32 cDataa; // [rsp+20h] [rbp-60h]
  UINT32 cDatab; // [rsp+20h] [rbp-60h]
  UINT32 cDatac; // [rsp+20h] [rbp-60h]
  UINT32 cDatad; // [rsp+20h] [rbp-60h]
  UINT32 cDatae; // [rsp+20h] [rbp-60h]
  UINT32 cDataf; // [rsp+20h] [rbp-60h]
  UINT32 cDatag; // [rsp+20h] [rbp-60h]
  UINT32 cDatah; // [rsp+20h] [rbp-60h]
  UINT32 cDatai; // [rsp+20h] [rbp-60h]
  UINT32 cDataj; // [rsp+20h] [rbp-60h]
  UINT32 cDatak; // [rsp+20h] [rbp-60h]
  _BYTE Src[32]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  std::wstring::wstring(Src, (void *)&pwsz);
  v1 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v1 + 24) >= 8uLL )
    v1 = *(_QWORD *)v1;
  v2 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v1,
         (__int64)Src);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v2,
      cData);
  std::wstring::_Tidy_deallocate_only(pData);
  std::wstring::_Tidy_deallocate_only(Src);
  v3 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v3 + 24) >= 8uLL )
    v3 = *(_QWORD *)v3;
  v4 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v3,
         0LL,
         cData);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v4,
      cDataa);
  std::wstring::_Tidy_deallocate_only(pData);
  v5 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v5,
         0LL,
         cDataa);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v6,
      cDatab);
  std::wstring::_Tidy_deallocate_only(pData);
  v7 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v7 = *(_QWORD *)v7;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v7,
         0LL,
         cDatab);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v8,
      cDatac);
  std::wstring::_Tidy_deallocate_only(pData);
  v9 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v9 + 24) >= 8uLL )
    v9 = *(_QWORD *)v9;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)v9,
          0LL,
          cDatac);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v10,
      cDatad);
  std::wstring::_Tidy_deallocate_only(pData);
  v11 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v11 + 24) >= 8uLL )
    v11 = *(_QWORD *)v11;
  v12 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const unsigned __int16 *)v11,
          0,
          0);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x170,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v12,
      cDatae);
  std::wstring::_Tidy_deallocate_only(pData);
  v13 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v13 + 24) >= 8uLL )
    v13 = *(_QWORD *)v13;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const unsigned __int16 *)v13,
          0,
          0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x171,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v14,
      cDataf);
  std::wstring::_Tidy_deallocate_only(pData);
  v15 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v15 + 24) >= 8uLL )
    v15 = *(_QWORD *)v15;
  v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const unsigned __int16 *)v15,
          0,
          0);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x172,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v16,
      cDatag);
  std::wstring::_Tidy_deallocate_only(pData);
  v17 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v17 + 24) >= 8uLL )
    v17 = *(_QWORD *)v17;
  v18 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const unsigned __int16 *)v17,
          0,
          0);
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x173,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v18,
      cDatah);
  std::wstring::_Tidy_deallocate_only(pData);
  v19 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v19 + 24) >= 8uLL )
    v19 = *(_QWORD *)v19;
  v20 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)v19,
          0LL,
          cDatah);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x174,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v20,
      cDatai);
  std::wstring::_Tidy_deallocate_only(pData);
  v21 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v21 + 24) >= 8uLL )
    v21 = *(_QWORD *)v21;
  v22 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const unsigned __int16 *)v21,
          0,
          0);
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x175,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v22,
      cDataj);
  std::wstring::_Tidy_deallocate_only(pData);
  v23 = std::operator+<unsigned short>(pData);
  if ( *(_QWORD *)(v23 + 24) >= 8uLL )
    v23 = *(_QWORD *)v23;
  v24 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const unsigned __int16 *)v23,
          0,
          0);
  if ( v24 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x176,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v24,
      cDatak);
  std::wstring::_Tidy_deallocate_only(pData);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      TlgWrite(v25, &unk_1801D20F6, v26, v27, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
