/*
 * XREFs of ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150E48
 * Callers:
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147694 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147A28 (-UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Commit@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801500B4 (-Commit@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV-$shared_ptr@UCacheTr.c)
 *     ?ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801501D8 (-ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceIn.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180017C78 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x1800188C8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180018CD4 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::CRunningTraceInfo::SaveToRegistry(__int64 a1, __int64 *a2)
{
  char *v4; // rdi
  const WCHAR *v5; // rax
  int v6; // ebx
  __int64 v7; // rdx
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  const WCHAR *v17; // rax
  int v18; // r10d
  char v19; // r14
  const WCHAR *v20; // rax
  __int64 v21; // r11
  __int64 v22; // rdx
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  unsigned int cDataa; // [rsp+28h] [rbp-E0h]
  unsigned int cDatab; // [rsp+28h] [rbp-E0h]
  unsigned int cDatac; // [rsp+28h] [rbp-E0h]
  __int64 v30; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v32; // [rsp+48h] [rbp-C0h]
  Microsoft::Diagnostics::CRunningTraceInfo *v33; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h]
  __int64 v35; // [rsp+60h] [rbp-A8h]
  _QWORD Src[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v37[4]; // [rsp+88h] [rbp-80h] BYREF
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  char v39[16]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  __int64 v42; // [rsp+E8h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  __int64 v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]
  __int64 v46; // [rsp+108h] [rbp+0h]
  __int64 v47; // [rsp+110h] [rbp+8h]
  __int64 v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+18h]
  __int64 v50; // [rsp+128h] [rbp+20h]
  __int64 v51; // [rsp+130h] [rbp+28h]
  __int64 v52; // [rsp+138h] [rbp+30h]
  __int64 v53; // [rsp+140h] [rbp+38h]
  __int64 v54; // [rsp+148h] [rbp+40h]
  __int64 v55; // [rsp+150h] [rbp+48h]
  __int64 *v56; // [rsp+158h] [rbp+50h]
  __int64 v57; // [rsp+160h] [rbp+58h]
  __int64 *v58; // [rsp+168h] [rbp+60h]
  __int64 v59; // [rsp+170h] [rbp+68h]
  __int64 v60; // [rsp+178h] [rbp+70h]
  __int64 v61; // [rsp+180h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v35 = -2LL;
  v32 = a2;
  v31 = a1;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v33, &v31);
  Microsoft::Diagnostics::Utils::String::StringFromGUID(v37, a1, 1);
  v4 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *(unsigned int *)(a1 + 56)];
  v5 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v4, L"ScenarioId");
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)L"%DiagtrackRegistryRoot%\\TraceManager",
         v5,
         (__int64)v37);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 221LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v6);
    v19 = v34;
    goto LABEL_50;
  }
  v8 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v4, L"ProfileHash");
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(const WCHAR **)v8;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         v8,
         *(_QWORD *)(a1 + 16),
         cData);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 222LL;
    goto LABEL_45;
  }
  v9 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v4, L"StartTime");
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(const WCHAR **)v9;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         v9,
         *(_QWORD *)(a1 + 24),
         cDataa);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 223LL;
    goto LABEL_45;
  }
  v10 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v4, L"SessionStartTime");
  if ( *((_QWORD *)v10 + 3) >= 8uLL )
    v10 = *(const WCHAR **)v10;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         v10,
         *(_QWORD *)(a1 + 32),
         cDatab);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 224LL;
    goto LABEL_45;
  }
  v11 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v4, L"StopTime");
  if ( *((_QWORD *)v11 + 3) >= 8uLL )
    v11 = *(const WCHAR **)v11;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         v11,
         *(_QWORD *)(a1 + 40),
         cDatac);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 225LL;
    goto LABEL_45;
  }
  v12 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v4, L"RequiredBufferSpace");
  if ( *((_QWORD *)v12 + 3) >= 8uLL )
    v12 = *(const WCHAR **)v12;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         v12,
         *(_DWORD *)(a1 + 48),
         0);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 226LL;
    goto LABEL_45;
  }
  v13 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v4, L"HasStopTime");
  if ( *((_QWORD *)v13 + 3) >= 8uLL )
    v13 = *(const WCHAR **)v13;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         v13,
         *(unsigned __int8 *)(a1 + 52),
         0);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 227LL;
    goto LABEL_45;
  }
  v14 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v4, L"IsThrottled");
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         v14,
         *(unsigned __int8 *)(a1 + 53),
         0);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 228LL;
    goto LABEL_45;
  }
  v15 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v4, L"Priority");
  if ( *((_QWORD *)v15 + 3) >= 8uLL )
    v15 = *(const WCHAR **)v15;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         v15,
         *(_DWORD *)(*a2 + 32),
         0);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 229LL;
    goto LABEL_45;
  }
  v16 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v4, L"IsExclusive");
  if ( *((_QWORD *)v16 + 3) >= 8uLL )
    v16 = *(const WCHAR **)v16;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         v16,
         *(unsigned __int8 *)(*a2 + 16),
         0);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 230LL;
    goto LABEL_45;
  }
  v17 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v4, L"IsAutoLogger");
  if ( *((_QWORD *)v17 + 3) >= 8uLL )
    v17 = *(const WCHAR **)v17;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         v17,
         *(unsigned __int8 *)(*a2 + 17),
         0);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  v18 = 0;
  if ( v6 < 0 )
  {
    v7 = 231LL;
    goto LABEL_45;
  }
  v19 = 0;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v20 = (const WCHAR *)std::wstring::c_str(v4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v20);
    v40 = a1;
    v41 = 16LL;
    v42 = a1 + 16;
    v43 = 8LL;
    v44 = a1 + 24;
    v45 = 8LL;
    v46 = a1 + 32;
    v47 = 8LL;
    v48 = a1 + 40;
    v49 = 8LL;
    v50 = a1 + 48;
    v51 = v21;
    v52 = a1 + 52;
    v53 = 1LL;
    v54 = a1 + 53;
    v55 = 1LL;
    v22 = *v32;
    LODWORD(v30) = *(_DWORD *)(*v32 + 32);
    v56 = &v30;
    v57 = v21;
    LODWORD(v31) = *(unsigned __int8 *)(v22 + 16);
    v58 = &v31;
    v59 = v21;
    v60 = v22 + 17;
    v61 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2217, v23, v24, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
    v18 = 0;
  }
  v6 = v18;
LABEL_50:
  std::wstring::_Tidy_deallocate_only((__int64)v37);
  if ( v19 )
    Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v33);
  return (unsigned int)v6;
}
