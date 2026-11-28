/*
 * XREFs of ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x180150314
 * Callers:
 *     ?OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180146C00 (-OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180007528 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180018CD4 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800190B0 (-Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x180035EE8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x18005CCA4 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::CRunningTraceInfo::OnServiceStartup(
        Microsoft::Diagnostics::CRunningTraceInfo *this,
        struct Microsoft::Diagnostics::CTraceSlot *a2)
{
  char *v3; // rbx
  const WCHAR *v4; // rax
  int String; // esi
  int v6; // eax
  const WCHAR *v7; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  const char *v15; // r9
  __int64 result; // rax
  unsigned int v17; // r14d
  const WCHAR *v18; // rax
  int DwordAsBool; // esi
  const WCHAR *v20; // rax
  __int64 v21; // rax
  unsigned int v22; // ebx
  const WCHAR *v23; // rax
  __int64 v24; // r10
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  bool v27; // [rsp+30h] [rbp-1A8h] BYREF
  bool v28[7]; // [rsp+31h] [rbp-1A7h] BYREF
  Microsoft::Diagnostics::CRunningTraceInfo *v29; // [rsp+38h] [rbp-1A0h] BYREF
  char v30; // [rsp+40h] [rbp-198h]
  unsigned int v31; // [rsp+48h] [rbp-190h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-188h] BYREF
  struct Microsoft::Diagnostics::CTraceSlot *v33; // [rsp+58h] [rbp-180h]
  __int64 v34; // [rsp+60h] [rbp-178h]
  std::_Ref_count_base *Src[2]; // [rsp+68h] [rbp-170h] BYREF
  _WORD v36[8]; // [rsp+88h] [rbp-150h] BYREF
  __int64 v37; // [rsp+98h] [rbp-140h]
  __int64 v38; // [rsp+A0h] [rbp-138h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-128h] BYREF
  _BYTE v40[16]; // [rsp+D0h] [rbp-108h] BYREF
  Microsoft::Diagnostics::CRunningTraceInfo *v41; // [rsp+E0h] [rbp-F8h]
  __int64 v42; // [rsp+E8h] [rbp-F0h]
  char *v43; // [rsp+F0h] [rbp-E8h]
  __int64 v44; // [rsp+F8h] [rbp-E0h]
  char *v45; // [rsp+100h] [rbp-D8h]
  __int64 v46; // [rsp+108h] [rbp-D0h]
  char *v47; // [rsp+110h] [rbp-C8h]
  __int64 v48; // [rsp+118h] [rbp-C0h]
  char *v49; // [rsp+120h] [rbp-B8h]
  __int64 v50; // [rsp+128h] [rbp-B0h]
  char *v51; // [rsp+130h] [rbp-A8h]
  __int64 v52; // [rsp+138h] [rbp-A0h]
  char *v53; // [rsp+140h] [rbp-98h]
  __int64 v54; // [rsp+148h] [rbp-90h]
  char *v55; // [rsp+150h] [rbp-88h]
  __int64 v56; // [rsp+158h] [rbp-80h]
  unsigned int *v57; // [rsp+160h] [rbp-78h]
  __int64 v58; // [rsp+168h] [rbp-70h]
  bool *v59; // [rsp+170h] [rbp-68h]
  __int64 v60; // [rsp+178h] [rbp-60h]
  bool *v61; // [rsp+180h] [rbp-58h]
  __int64 v62; // [rsp+188h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v34 = -2LL;
  v33 = a2;
  try
  {
    v37 = 0LL;
    v38 = 7LL;
    v36[0] = 0;
    v31 = 0;
    v27 = 0;
    v28[0] = 0;
    v32 = (unsigned __int64)this;
    wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v29, &v32);
    v3 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 14)];
    v4 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v3, L"ScenarioId");
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(const WCHAR **)v4;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%\\TraceManager",
               v4,
               v36);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x11C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      if ( v30 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
        Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
      }
LABEL_61:
      std::wstring::_Tidy_deallocate_only((__int64)v36);
      return (unsigned int)String;
    }
    if ( v37 )
    {
      v6 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)v36, (CLSID *)this);
      String = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x11F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
          (const char *)(unsigned int)v6);
        if ( v30 )
        {
          Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
          Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
        }
        goto LABEL_61;
      }
    }
    else
    {
      *(GUID *)this = GUID_NULL;
    }
    v32 = 0LL;
    v7 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v3, L"ProfileHash");
    if ( *((_QWORD *)v7 + 3) >= 8uLL )
      v7 = *(const WCHAR **)v7;
    String = Microsoft::Diagnostics::Utils::Registry::GetQword(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%\\TraceManager",
               v7,
               &v32);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x127,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      if ( v30 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
        Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
      }
      goto LABEL_61;
    }
    *((_QWORD *)this + 2) = v32;
    v8 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v3, L"StartTime");
    if ( *((_QWORD *)v8 + 3) >= 8uLL )
      v8 = *(const WCHAR **)v8;
    String = Microsoft::Diagnostics::Utils::Registry::GetQword(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%\\TraceManager",
               v8,
               (unsigned __int64 *)this + 3);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      if ( v30 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
        Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
      }
      goto LABEL_61;
    }
    v9 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v3, L"SessionStartTime");
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(const WCHAR **)v9;
    String = Microsoft::Diagnostics::Utils::Registry::GetQword(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%\\TraceManager",
               v9,
               (unsigned __int64 *)this + 4);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      if ( v30 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
        Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
      }
      goto LABEL_61;
    }
    v10 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v3, L"StopTime");
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(const WCHAR **)v10;
    String = Microsoft::Diagnostics::Utils::Registry::GetQword(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%\\TraceManager",
               v10,
               (unsigned __int64 *)this + 5);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      if ( v30 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
        Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
      }
      goto LABEL_61;
    }
    v11 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v3, L"RequiredBufferSpace");
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v11 = *(const WCHAR **)v11;
    String = Microsoft::Diagnostics::Utils::Registry::GetDword(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%\\TraceManager",
               v11,
               (unsigned int *)this + 12);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      if ( v30 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
        Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
      }
      goto LABEL_61;
    }
    v12 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v3, L"HasStopTime");
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v12 = *(const WCHAR **)v12;
    String = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%\\TraceManager",
               v12,
               (bool *)this + 52);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      if ( v30 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
        Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
      }
      goto LABEL_61;
    }
    v13 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v3, L"IsThrottled");
    if ( *((_QWORD *)v13 + 3) >= 8uLL )
      v13 = *(const WCHAR **)v13;
    String = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%\\TraceManager",
               v13,
               (bool *)this + 53);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      if ( v30 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
        Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
      }
      goto LABEL_61;
    }
    v14 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v3, L"Priority");
    if ( *((_QWORD *)v14 + 3) >= 8uLL )
      v14 = *(const WCHAR **)v14;
    String = Microsoft::Diagnostics::Utils::Registry::GetDword(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%\\TraceManager",
               v14,
               &v31);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x131,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)String);
      if ( v30 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
        Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
      }
      goto LABEL_61;
    }
    v17 = v31;
    v18 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v3, L"IsExclusive");
    if ( *((_QWORD *)v18 + 3) >= 8uLL )
      v18 = *(const WCHAR **)v18;
    DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                    HKEY_LOCAL_MACHINE,
                    L"%DiagtrackRegistryRoot%\\TraceManager",
                    v18,
                    &v27);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( DwordAsBool < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x134,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)DwordAsBool);
      if ( v30 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
        Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
      }
LABEL_67:
      std::wstring::_Tidy_deallocate_only((__int64)v36);
      return (unsigned int)DwordAsBool;
    }
    v20 = (const WCHAR *)std::operator+<unsigned short>(Src, (__int64)v3, L"IsAutoLogger");
    if ( *((_QWORD *)v20 + 3) >= 8uLL )
      v20 = *(const WCHAR **)v20;
    DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                    HKEY_LOCAL_MACHINE,
                    L"%DiagtrackRegistryRoot%\\TraceManager",
                    v20,
                    v28);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( DwordAsBool < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x135,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)DwordAsBool);
      if ( v30 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
        Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
      }
      goto LABEL_67;
    }
    v21 = *(_QWORD *)this - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)this == *(_QWORD *)&GUID_NULL.Data1 )
      v21 = *((_QWORD *)this + 1) - *(_QWORD *)GUID_NULL.Data4;
    if ( v21 && *((_QWORD *)this + 2) )
    {
      *(_OWORD *)Src = 0LL;
      if ( !Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
              (__int64)v33,
              this,
              (_QWORD *)this + 2,
              (__int64 *)Src,
              0) )
      {
        v22 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x141,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                (const char *)0x139F);
        if ( Src[1] )
          std::_Ref_count_base::_Decref(Src[1]);
        if ( v30 )
        {
          Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
          Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
        }
LABEL_83:
        std::wstring::_Tidy_deallocate_only((__int64)v36);
        return v22;
      }
      if ( *((_BYTE *)Src[0] + 17) != v28[0] || *((_BYTE *)Src[0] + 16) != v27 || *((_DWORD *)Src[0] + 8) != v17 )
      {
        v22 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x149,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                (const char *)0x139F);
        if ( Src[1] )
          std::_Ref_count_base::_Decref(Src[1]);
        if ( v30 )
        {
          Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(v29);
          Microsoft::Diagnostics::CRunningTraceInfo::Clear(v29);
        }
        goto LABEL_83;
      }
      if ( Src[1] )
        std::_Ref_count_base::_Decref(Src[1]);
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
    {
      v23 = (const WCHAR *)std::wstring::c_str(v3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v23);
      v41 = this;
      v42 = 16LL;
      v43 = (char *)this + 16;
      v44 = 8LL;
      v45 = (char *)this + 24;
      v46 = 8LL;
      v47 = (char *)this + 32;
      v48 = 8LL;
      v49 = (char *)this + 40;
      v50 = 8LL;
      v51 = (char *)this + 48;
      v52 = v24;
      v53 = (char *)this + 52;
      v54 = 1LL;
      v55 = (char *)this + 53;
      v56 = 1LL;
      v57 = &v31;
      v58 = v24;
      v59 = &v27;
      v60 = 1LL;
      v61 = v28;
      v62 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2129, v25, v26, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate_only((__int64)v36);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x162,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
                           v15);
  }
  return result;
}
