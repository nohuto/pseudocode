/*
 * XREFs of ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011CEFC
 * Callers:
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010D48C (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010D7A0 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011BD30 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV-$shared_ptr@UCacheTra.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011BE54 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800326F4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x18003D084 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180049470 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011CA24 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        __int64 *a2)
{
  char *v4; // rdi
  char **v5; // rax
  int v6; // ebx
  __int64 v7; // rdx
  char **v8; // rax
  char **v9; // rax
  char **v10; // rax
  char **v11; // rax
  char **v12; // rax
  char **v13; // rax
  char **v14; // rax
  char **v15; // rax
  char **v16; // rax
  char **v17; // rax
  int v18; // r10d
  const WCHAR *v19; // rax
  __int64 v20; // r11
  __int64 v21; // rcx
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  unsigned int cDataa; // [rsp+28h] [rbp-E0h]
  unsigned int cDatab; // [rsp+28h] [rbp-E0h]
  unsigned int cDatac; // [rsp+28h] [rbp-E0h]
  char v29; // [rsp+38h] [rbp-D0h]
  int v30; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v31[3]; // [rsp+40h] [rbp-C8h] BYREF
  char v32; // [rsp+58h] [rbp-B0h]
  char *Src[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v34[5]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v36[16]; // [rsp+C8h] [rbp-40h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-28h]
  char *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  char *v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]
  char *v43; // [rsp+108h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+8h]
  char *v45; // [rsp+118h] [rbp+10h]
  __int64 v46; // [rsp+120h] [rbp+18h]
  char *v47; // [rsp+128h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+28h]
  char *v49; // [rsp+138h] [rbp+30h]
  __int64 v50; // [rsp+140h] [rbp+38h]
  char *v51; // [rsp+148h] [rbp+40h]
  __int64 v52; // [rsp+150h] [rbp+48h]
  int *v53; // [rsp+158h] [rbp+50h]
  __int64 v54; // [rsp+160h] [rbp+58h]
  _QWORD *v55; // [rsp+168h] [rbp+60h]
  __int64 v56; // [rsp+170h] [rbp+68h]
  __int64 v57; // [rsp+178h] [rbp+70h]
  __int64 v58; // [rsp+180h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v31[1] = -2LL;
  v31[2] = this;
  v29 = 1;
  v32 = 1;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v34, (__int64)this, 1u);
  v4 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 14)];
  v5 = std::operator+<unsigned short>(Src, v4, L"ScenarioId");
  if ( (unsigned __int64)v5[3] >= 8 )
    v5 = (char **)*v5;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v5,
         (const BYTE *)v34);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 211LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_50;
  }
  v8 = std::operator+<unsigned short>(Src, v4, L"ProfileHash");
  if ( (unsigned __int64)v8[3] >= 8 )
    v8 = (char **)*v8;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v8,
         *((_QWORD *)this + 2),
         cData);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 212LL;
    goto LABEL_45;
  }
  v9 = std::operator+<unsigned short>(Src, v4, L"StartTime");
  if ( (unsigned __int64)v9[3] >= 8 )
    v9 = (char **)*v9;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v9,
         *((_QWORD *)this + 3),
         cDataa);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 213LL;
    goto LABEL_45;
  }
  v10 = std::operator+<unsigned short>(Src, v4, L"SessionStartTime");
  if ( (unsigned __int64)v10[3] >= 8 )
    v10 = (char **)*v10;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v10,
         *((_QWORD *)this + 4),
         cDatab);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 214LL;
    goto LABEL_45;
  }
  v11 = std::operator+<unsigned short>(Src, v4, L"StopTime");
  if ( (unsigned __int64)v11[3] >= 8 )
    v11 = (char **)*v11;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v11,
         *((_QWORD *)this + 5),
         cDatac);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 215LL;
    goto LABEL_45;
  }
  v12 = std::operator+<unsigned short>(Src, v4, L"RequiredBufferSpace");
  if ( (unsigned __int64)v12[3] >= 8 )
    v12 = (char **)*v12;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v12,
         *((_DWORD *)this + 12),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 216LL;
    goto LABEL_45;
  }
  v13 = std::operator+<unsigned short>(Src, v4, L"HasStopTime");
  if ( (unsigned __int64)v13[3] >= 8 )
    v13 = (char **)*v13;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v13,
         *((unsigned __int8 *)this + 52),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 217LL;
    goto LABEL_45;
  }
  v14 = std::operator+<unsigned short>(Src, v4, L"IsThrottled");
  if ( (unsigned __int64)v14[3] >= 8 )
    v14 = (char **)*v14;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v14,
         *((unsigned __int8 *)this + 53),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 218LL;
    goto LABEL_45;
  }
  v15 = std::operator+<unsigned short>(Src, v4, L"Priority");
  if ( (unsigned __int64)v15[3] >= 8 )
    v15 = (char **)*v15;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v15,
         *(_DWORD *)(*a2 + 32),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 219LL;
    goto LABEL_45;
  }
  v16 = std::operator+<unsigned short>(Src, v4, L"IsExclusive");
  if ( (unsigned __int64)v16[3] >= 8 )
    v16 = (char **)*v16;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v16,
         *(unsigned __int8 *)(*a2 + 16),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v6 < 0 )
  {
    v7 = 220LL;
    goto LABEL_45;
  }
  v17 = std::operator+<unsigned short>(Src, v4, L"IsAutoLogger");
  if ( (unsigned __int64)v17[3] >= 8 )
    v17 = (char **)*v17;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         (const WCHAR *)v17,
         *(unsigned __int8 *)(*a2 + 17),
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v18 = 0;
  if ( v6 < 0 )
  {
    v7 = 221LL;
    goto LABEL_45;
  }
  v29 = 0;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v19 = (const WCHAR *)std::wstring::c_str(v4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v19);
    v37 = this;
    v38 = 16LL;
    v39 = (char *)this + 16;
    v40 = 8LL;
    v41 = (char *)this + 24;
    v42 = 8LL;
    v43 = (char *)this + 32;
    v44 = 8LL;
    v45 = (char *)this + 40;
    v46 = 8LL;
    v47 = (char *)this + 48;
    v48 = v20;
    v49 = (char *)this + 52;
    v50 = 1LL;
    v51 = (char *)this + 53;
    v52 = 1LL;
    v21 = *a2;
    v30 = *(_DWORD *)(*a2 + 32);
    v53 = &v30;
    v54 = v20;
    LODWORD(v31[0]) = *(unsigned __int8 *)(v21 + 16);
    v55 = v31;
    v56 = v20;
    v57 = v21 + 17;
    v58 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E93EE, v22, v23, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
    v18 = 0;
  }
  v6 = v18;
LABEL_50:
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v29 )
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
  return (unsigned int)v6;
}
