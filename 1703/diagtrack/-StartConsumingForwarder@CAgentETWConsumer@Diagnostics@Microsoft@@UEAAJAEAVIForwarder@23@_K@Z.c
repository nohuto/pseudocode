/*
 * XREFs of ?StartConsumingForwarder@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x18015C000
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800286F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x18006ABF8 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x18006ACF4 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18006C5CC (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18006C624 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006C6DC (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074F44 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAgentETWConsumer::StartConsumingForwarder(
        Microsoft::Diagnostics::CAgentETWConsumer *this,
        struct Microsoft::Diagnostics::IForwarder *a2,
        TRACEHANDLE a3,
        const char *a4)
{
  TRACEHANDLE v4; // r12
  __int64 result; // rax
  __int16 v7; // r13
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  const CHAR *v11; // rdx
  _QWORD *v12; // r9
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  const CHAR *v16; // rdx
  __int64 *v17; // r9
  const WCHAR *v18; // rdx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rax
  ULONG v23; // eax
  bool IsTestHookEnabled; // bl
  const struct _TlgProvider_t *v25; // rcx
  const GUID *v26; // r8
  const GUID *v27; // r9
  char *v28; // rbx
  char *v29; // rdi
  unsigned int v30; // r14d
  __int64 v31; // rax
  size_t v32; // r15
  void **v33; // rax
  void **v34; // rdx
  const GUID *v35; // r8
  const GUID *v36; // r9
  signed int v37; // eax
  unsigned int v38; // edi
  const GUID *v39; // r8
  const GUID *v40; // r9
  UCHAR Level; // [rsp+40h] [rbp-308h] BYREF
  unsigned int v42; // [rsp+44h] [rbp-304h] BYREF
  ULONGLONG MatchAnyKeyword; // [rsp+48h] [rbp-300h] BYREF
  char *v44; // [rsp+50h] [rbp-2F8h] BYREF
  __int64 v45; // [rsp+58h] [rbp-2F0h] BYREF
  void *Block; // [rsp+60h] [rbp-2E8h] BYREF
  _QWORD v47[3]; // [rsp+68h] [rbp-2E0h] BYREF
  _BYTE v48[16]; // [rsp+80h] [rbp-2C8h] BYREF
  _BYTE v49[136]; // [rsp+90h] [rbp-2B8h] BYREF
  _BYTE v50[104]; // [rsp+118h] [rbp-230h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+180h] [rbp-1C8h] BYREF
  char *v52; // [rsp+1B0h] [rbp-198h] BYREF
  unsigned __int64 v53; // [rsp+1B8h] [rbp-190h]
  GUID ProviderId; // [rsp+1C0h] [rbp-188h] BYREF
  void *Src[2]; // [rsp+1D0h] [rbp-178h] BYREF
  size_t Size; // [rsp+1E0h] [rbp-168h]
  unsigned __int64 v57; // [rsp+1E8h] [rbp-160h]
  _BYTE v58[32]; // [rsp+1F0h] [rbp-158h] BYREF
  GUID *p_ProviderId; // [rsp+210h] [rbp-138h] BYREF
  __int64 v60; // [rsp+218h] [rbp-130h]
  __int64 *v61; // [rsp+220h] [rbp-128h]
  __int64 v62; // [rsp+228h] [rbp-120h]
  _QWORD v63[3]; // [rsp+230h] [rbp-118h] BYREF
  _DWORD v64[6]; // [rsp+248h] [rbp-100h] BYREF
  _BYTE pData[32]; // [rsp+260h] [rbp-E8h] BYREF
  _QWORD v66[2]; // [rsp+280h] [rbp-C8h] BYREF
  _QWORD *v67; // [rsp+290h] [rbp-B8h]
  __int64 v68; // [rsp+298h] [rbp-B0h]
  _QWORD v69[2]; // [rsp+2A0h] [rbp-A8h] BYREF
  void *p_MatchAnyKeyword; // [rsp+2B0h] [rbp-98h]
  __int64 v71; // [rsp+2B8h] [rbp-90h]
  char **v72; // [rsp+2C0h] [rbp-88h]
  const GUID *v73; // [rsp+2C8h] [rbp-80h]
  ULONG *p_EnableProperty; // [rsp+2D0h] [rbp-78h]
  const GUID *v75; // [rsp+2D8h] [rbp-70h]
  unsigned int *v76; // [rsp+2E0h] [rbp-68h]
  const GUID *v77; // [rsp+2E8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  v47[1] = -2LL;
  v4 = a3;
  try
  {
    if ( a3 == -1LL )
      v4 = *((_QWORD *)this + 8);
    if ( *((_BYTE *)a2 + 8) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( !v4 )
      return 0LL;
    ProviderId = (GUID)*((_OWORD *)a2 + 4);
    MatchAnyKeyword = *((_QWORD *)a2 + 10);
    v47[0] = MatchAnyKeyword;
    v45 = 0LL;
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v48);
    v7 = 0;
    v8 = *((_QWORD *)a2 + 17);
    v9 = *((_QWORD *)a2 + 18);
    while ( v8 != v9 )
    {
      v10 = *(_QWORD *)(v8 + 32);
      if ( (v10 & MatchAnyKeyword) != 0 )
      {
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          if ( *(_QWORD *)(v8 + 24) < 0x10uLL )
            v11 = (const CHAR *)v8;
          else
            v11 = *(const CHAR **)v8;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v11);
          v67 = v12;
          v68 = 8LL;
          v13 = (const WCHAR *)((char *)a2 + 104);
          if ( *((_QWORD *)a2 + 16) >= 8uLL )
            v13 = *(const WCHAR **)v13;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, v13);
          p_MatchAnyKeyword = &MatchAnyKeyword;
          v71 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D30AC, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else
      {
        v45 |= v10;
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          if ( *(_QWORD *)(v8 + 24) < 0x10uLL )
            v16 = (const CHAR *)v8;
          else
            v16 = *(const CHAR **)v8;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&p_ProviderId, v16);
          v61 = v17;
          v62 = 8LL;
          v18 = (const WCHAR *)((char *)a2 + 104);
          if ( *((_QWORD *)a2 + 16) >= 8uLL )
            v18 = *(const WCHAR **)v18;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, v18);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D3121, v19, v20, 5u, (EVENT_DATA_DESCRIPTOR *)v58);
        }
        if ( *(_QWORD *)(v8 + 24) < 0x10uLL )
          v21 = v8;
        else
          v21 = *(_QWORD *)v8;
        v22 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v49, v21, *(_QWORD *)(v8 + 16));
        std::operator<<<std::char_traits<char>>(v22);
        ++v7;
      }
      v8 += 40LL;
    }
    MatchAnyKeyword |= v45;
    Level = *((_BYTE *)a2 + 96);
    memset(&EnableParameters, 0, sizeof(EnableParameters));
    EnableParameters.Version = 2;
    v23 = 897;
    EnableParameters.EnableProperty = 897;
    if ( *((_BYTE *)a2 + 57) )
    {
      std::wstring::wstring((const void **)Src, L"DisableProviderGroups");
      IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)Src);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( IsTestHookEnabled )
      {
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          p_ProviderId = &ProviderId;
          v60 = 16LL;
          TlgWrite(v25, &unk_1801D3010, v26, v27, 3u, (EVENT_DATA_DESCRIPTOR *)v58);
        }
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v50);
        std::ios::~ios<char,std::char_traits<char>>(v50);
        return 0LL;
      }
      EnableParameters.EnableProperty = 945;
    }
    else
    {
      if ( MatchAnyKeyword )
        v23 = 913;
      EnableParameters.EnableProperty = v23;
    }
    v28 = 0LL;
    v44 = 0LL;
    v29 = 0LL;
    v30 = 0;
    if ( v7 )
    {
      v31 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v48, (__int64)v58);
      std::string::string((__int64)Src, v31);
      std::string::_Tidy_deallocate_only((__int64)v58);
      v32 = Size;
      v30 = Size + 20;
      v33 = (void **)std::make_unique<unsigned char [0]>(&Block, (unsigned int)(Size + 20));
      std::unique_ptr<unsigned char [0]>::operator=((void **)&v44, v33);
      if ( Block )
        operator delete(Block);
      v28 = v44;
      v29 = v44;
      v44[17] = 1;
      v29[16] = Level;
      *(_QWORD *)v29 = v45;
      *((_QWORD *)v29 + 1) = 0LL;
      *((_WORD *)v29 + 9) = v7;
      v34 = Src;
      if ( v57 >= 0x10 )
        v34 = (void **)Src[0];
      memcpy_0(v28 + 20, v34, v32);
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        p_ProviderId = &ProviderId;
        v60 = 16LL;
        v61 = &v45;
        v62 = 8LL;
        v63[0] = v64;
        v63[1] = 2LL;
        v63[2] = v28 + 20;
        v64[0] = (unsigned __int16)v32;
        v64[1] = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D304C, v35, v36, 6u, (EVENT_DATA_DESCRIPTOR *)v58);
      }
      std::string::_Tidy_deallocate_only((__int64)Src);
    }
    v52 = 0LL;
    v53 = 0LL;
    if ( v29 )
    {
      v52 = v29;
      v53 = v30 | 0x8000040000000000uLL;
      EnableParameters.EnableFilterDesc = (PEVENT_FILTER_DESCRIPTOR)&v52;
      EnableParameters.FilterDescCount = 1;
    }
    v37 = EnableTraceEx2(v4, &ProviderId, 1u, Level, MatchAnyKeyword, 0LL, 0, &EnableParameters);
    v38 = v37;
    if ( v37 > 0 )
    {
      v38 = (unsigned __int16)v37 | 0x80070000;
      v42 = v38;
    }
    else
    {
      v42 = v37;
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v66[0] = &ProviderId;
      v66[1] = 16LL;
      v67 = v47;
      v68 = 8LL;
      v69[0] = &MatchAnyKeyword;
      v69[1] = 8LL;
      p_MatchAnyKeyword = &Level;
      v71 = 1LL;
      LODWORD(v44) = *((unsigned __int8 *)a2 + 57);
      v72 = &v44;
      v73 = v40;
      p_EnableProperty = &EnableParameters.EnableProperty;
      v75 = v40;
      v76 = &v42;
      v77 = v40;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2F30, v39, v40, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      v38 = v42;
    }
    if ( (v38 & 0x80000000) == 0 )
    {
      if ( v28 )
        operator delete(v28);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v50);
      std::ios::~ios<char,std::char_traits<char>>(v50);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v38);
      if ( v28 )
        operator delete(v28);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v50);
      std::ios::~ios<char,std::char_traits<char>>(v50);
      result = v38;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3AE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                           a4);
  }
  return result;
}
