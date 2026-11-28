/*
 * XREFs of ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVTraceSlot@23@@Z @ 0x18011BF90
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010C3D0 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x180077534 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x18008164C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011BD04 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011CA24 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        struct Microsoft::Diagnostics::TraceSlot *a2)
{
  char *v3; // rdi
  char **v4; // rax
  int String; // esi
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // esi
  char **v10; // rax
  int Qword; // esi
  char **v12; // rax
  int v13; // esi
  char **v14; // rax
  int v15; // esi
  char **v16; // rax
  int v17; // esi
  char **v18; // rax
  int Dword; // esi
  char **v20; // rax
  int DwordAsBool; // esi
  char **v22; // rax
  int v23; // esi
  char **v24; // rax
  int v25; // esi
  unsigned int v26; // r14d
  char **v27; // rax
  int v28; // esi
  char **v29; // rax
  int v30; // esi
  __int64 v31; // rcx
  unsigned int v32; // edi
  const WCHAR *v33; // rax
  __int64 v34; // r11
  LPCGUID v35; // r8
  LPCGUID v36; // r9
  bool v37; // [rsp+30h] [rbp-188h] BYREF
  bool v38[3]; // [rsp+31h] [rbp-187h] BYREF
  unsigned int v39; // [rsp+34h] [rbp-184h] BYREF
  std::_Ref_count_base *v40[2]; // [rsp+38h] [rbp-180h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-170h] BYREF
  struct Microsoft::Diagnostics::TraceSlot *v42; // [rsp+50h] [rbp-168h]
  __int64 v43; // [rsp+58h] [rbp-160h]
  char *Src[4]; // [rsp+60h] [rbp-158h] BYREF
  __int128 v45; // [rsp+80h] [rbp-138h] BYREF
  __int64 v46; // [rsp+90h] [rbp-128h]
  __int64 v47; // [rsp+98h] [rbp-120h]
  _BYTE pData[32]; // [rsp+A0h] [rbp-118h] BYREF
  _BYTE v49[16]; // [rsp+C0h] [rbp-F8h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v50; // [rsp+D0h] [rbp-E8h]
  __int64 v51; // [rsp+D8h] [rbp-E0h]
  char *v52; // [rsp+E0h] [rbp-D8h]
  __int64 v53; // [rsp+E8h] [rbp-D0h]
  char *v54; // [rsp+F0h] [rbp-C8h]
  __int64 v55; // [rsp+F8h] [rbp-C0h]
  char *v56; // [rsp+100h] [rbp-B8h]
  __int64 v57; // [rsp+108h] [rbp-B0h]
  char *v58; // [rsp+110h] [rbp-A8h]
  __int64 v59; // [rsp+118h] [rbp-A0h]
  char *v60; // [rsp+120h] [rbp-98h]
  __int64 v61; // [rsp+128h] [rbp-90h]
  char *v62; // [rsp+130h] [rbp-88h]
  __int64 v63; // [rsp+138h] [rbp-80h]
  char *v64; // [rsp+140h] [rbp-78h]
  __int64 v65; // [rsp+148h] [rbp-70h]
  unsigned int *v66; // [rsp+150h] [rbp-68h]
  __int64 v67; // [rsp+158h] [rbp-60h]
  bool *v68; // [rsp+160h] [rbp-58h]
  __int64 v69; // [rsp+168h] [rbp-50h]
  bool *v70; // [rsp+170h] [rbp-48h]
  __int64 v71; // [rsp+178h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v43 = -2LL;
  v42 = a2;
  try
  {
    v46 = 0LL;
    v47 = 7LL;
    LOWORD(v45) = 0;
    v39 = 0;
    v37 = 0;
    v38[0] = 0;
    v40[0] = this;
    LOBYTE(v40[1]) = 1;
    v3 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 14)];
    v4 = std::operator+<unsigned short>(Src, v3, L"ScenarioId");
    if ( (unsigned __int64)v4[3] >= 8 )
      v4 = (char **)*v4;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%\\TraceManager",
               (const WCHAR *)v4,
               &v45);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x112,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      return (unsigned int)String;
    }
    if ( v46 )
    {
      v8 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v45, (CLSID *)this, 0);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x115,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
        Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
        std::wstring::_Tidy_deallocate((__int64)&v45);
        return v9;
      }
    }
    else
    {
      *(GUID *)this = GUID_NULL;
    }
    v41 = 0LL;
    v10 = std::operator+<unsigned short>(Src, v3, L"ProfileHash");
    if ( (unsigned __int64)v10[3] >= 8 )
      v10 = (char **)*v10;
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TraceManager",
              (const WCHAR *)v10,
              &v41);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( Qword < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x11D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)Qword);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      return (unsigned int)Qword;
    }
    *((_QWORD *)this + 2) = v41;
    v12 = std::operator+<unsigned short>(Src, v3, L"StartTime");
    if ( (unsigned __int64)v12[3] >= 8 )
      v12 = (char **)*v12;
    v13 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v12,
            (unsigned __int64 *)this + 3);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x120,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      return (unsigned int)v13;
    }
    v14 = std::operator+<unsigned short>(Src, v3, L"SessionStartTime");
    if ( (unsigned __int64)v14[3] >= 8 )
      v14 = (char **)*v14;
    v15 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v14,
            (unsigned __int64 *)this + 4);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x121,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      return (unsigned int)v15;
    }
    v16 = std::operator+<unsigned short>(Src, v3, L"StopTime");
    if ( (unsigned __int64)v16[3] >= 8 )
      v16 = (char **)*v16;
    v17 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v16,
            (unsigned __int64 *)this + 5);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x122,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      return (unsigned int)v17;
    }
    v18 = std::operator+<unsigned short>(Src, v3, L"RequiredBufferSpace");
    if ( (unsigned __int64)v18[3] >= 8 )
      v18 = (char **)*v18;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TraceManager",
              (const WCHAR *)v18,
              (unsigned int *)this + 12);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( Dword < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x123,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)Dword);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      return (unsigned int)Dword;
    }
    v20 = std::operator+<unsigned short>(Src, v3, L"HasStopTime");
    if ( (unsigned __int64)v20[3] >= 8 )
      v20 = (char **)*v20;
    DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                    HKEY_LOCAL_MACHINE,
                    L"%DiagtrackRegistryRoot%\\TraceManager",
                    (const WCHAR *)v20,
                    (bool *)this + 52);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( DwordAsBool < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x124,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)DwordAsBool);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      return (unsigned int)DwordAsBool;
    }
    v22 = std::operator+<unsigned short>(Src, v3, L"IsThrottled");
    if ( (unsigned __int64)v22[3] >= 8 )
      v22 = (char **)*v22;
    v23 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v22,
            (bool *)this + 53);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x125,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v23);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      return (unsigned int)v23;
    }
    v24 = std::operator+<unsigned short>(Src, v3, L"Priority");
    if ( (unsigned __int64)v24[3] >= 8 )
      v24 = (char **)*v24;
    v25 = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v24,
            &v39);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x127,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      return (unsigned int)v25;
    }
    v26 = v39;
    v27 = std::operator+<unsigned short>(Src, v3, L"IsExclusive");
    if ( (unsigned __int64)v27[3] >= 8 )
      v27 = (char **)*v27;
    v28 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v27,
            &v37);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      return (unsigned int)v28;
    }
    v29 = std::operator+<unsigned short>(Src, v3, L"IsAutoLogger");
    if ( (unsigned __int64)v29[3] >= 8 )
      v29 = (char **)*v29;
    v30 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\TraceManager",
            (const WCHAR *)v29,
            v38);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v30);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      return (unsigned int)v30;
    }
    v31 = *(_QWORD *)this - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)this == *(_QWORD *)&GUID_NULL.Data1 )
      v31 = *((_QWORD *)this + 1) - *(_QWORD *)GUID_NULL.Data4;
    if ( v31 && *((_QWORD *)this + 2) )
    {
      *(_OWORD *)v40 = 0LL;
      if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
              (__int64)v42,
              (__int64)this,
              (_QWORD *)this + 2,
              (__int64)v40,
              0) )
      {
        v32 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x137,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                (const char *)0x139F);
        if ( v40[1] )
          std::_Ref_count_base::_Decref(v40[1]);
LABEL_57:
        Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
        Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
        std::wstring::_Tidy_deallocate((__int64)&v45);
        return v32;
      }
      if ( *((_BYTE *)v40[0] + 17) != v38[0] || *((_BYTE *)v40[0] + 16) != v37 || *((_DWORD *)v40[0] + 8) != v26 )
      {
        v32 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x13F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                (const char *)0x139F);
        if ( v40[1] )
          std::_Ref_count_base::_Decref(v40[1]);
        goto LABEL_57;
      }
      if ( v40[1] )
        std::_Ref_count_base::_Decref(v40[1]);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
    {
      v33 = (const WCHAR *)std::wstring::c_str(v3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v33);
      v50 = this;
      v51 = 16LL;
      v52 = (char *)this + 16;
      v53 = 8LL;
      v54 = (char *)this + 24;
      v55 = 8LL;
      v56 = (char *)this + 32;
      v57 = 8LL;
      v58 = (char *)this + 40;
      v59 = 8LL;
      v60 = (char *)this + 48;
      v61 = v34;
      v62 = (char *)this + 52;
      v63 = 1LL;
      v64 = (char *)this + 53;
      v65 = 1LL;
      v66 = &v39;
      v67 = v34;
      v68 = &v37;
      v69 = 1LL;
      v70 = v38;
      v71 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9300, v35, v36, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate((__int64)&v45);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x158,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                           v6);
  }
  return result;
}
