/*
 * XREFs of ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x18013673C
 * Callers:
 *     ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180126650 (-ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$alloc.c)
 *     ?ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18012F310 (-ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801362B8 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800339E8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x1800627A8 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180062B3C (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180063C74 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006E13C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x1800BEBD0 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??R?$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x1800E89DC (--R-$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x1801352F8 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(
        Microsoft::Diagnostics::EtwSession *this,
        const struct Microsoft::Diagnostics::ETWForwarder *a2,
        __int64 a3,
        const char *a4)
{
  __int16 v6; // r13
  const CHAR **v7; // rbx
  const CHAR **v8; // r12
  _QWORD *v9; // rsi
  const WCHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  const WCHAR *v15; // rdx
  const CHAR *v16; // rdx
  const WCHAR *v17; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rax
  char v22; // r15
  bool v23; // bl
  const WCHAR *v24; // rdx
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  ULONG v27; // eax
  char *v28; // rbx
  _BYTE *v29; // rsi
  unsigned int v30; // r15d
  size_t v31; // xmm6_8
  void **v32; // rax
  void **v33; // rdx
  const WCHAR *v34; // rdx
  LPCGUID v35; // r8
  LPCGUID v36; // r9
  ULONG v37; // r9d
  const WCHAR *v38; // rdx
  LPCGUID v39; // r8
  LPCGUID v40; // r9
  int v41; // eax
  unsigned int v42; // esi
  bool v43; // sf
  UCHAR Level[8]; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG MatchAnyKeyword; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+58h] [rbp-B0h] BYREF
  void *Block[2]; // [rsp+60h] [rbp-A8h] BYREF
  void *v48[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v49[16]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v50[8]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v51[128]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v52[104]; // [rsp+120h] [rbp+18h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+188h] [rbp+80h] BYREF
  int v54[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  __m128i si128; // [rsp+1C8h] [rbp+C0h]
  _BYTE *v56; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int64 v57; // [rsp+1E0h] [rbp+D8h]
  GUID ProviderId; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v59[8]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v60[504]; // [rsp+200h] [rbp+F8h] BYREF
  _BYTE v61[16]; // [rsp+3F8h] [rbp+2F0h] BYREF
  void *Src[2]; // [rsp+408h] [rbp+300h] BYREF
  __m128i v63; // [rsp+418h] [rbp+310h]
  _BYTE v64[16]; // [rsp+428h] [rbp+320h] BYREF
  _QWORD v65[2]; // [rsp+438h] [rbp+330h] BYREF
  _QWORD *v66; // [rsp+448h] [rbp+340h]
  int v67; // [rsp+450h] [rbp+348h]
  int v68; // [rsp+454h] [rbp+34Ch]
  _BYTE v69[16]; // [rsp+458h] [rbp+350h] BYREF
  ULONGLONG *p_MatchAnyKeyword; // [rsp+468h] [rbp+360h]
  int v71; // [rsp+470h] [rbp+368h]
  int v72; // [rsp+474h] [rbp+36Ch]
  _BYTE pData[32]; // [rsp+478h] [rbp+370h] BYREF
  _BYTE v74[16]; // [rsp+498h] [rbp+390h] BYREF
  GUID *p_ProviderId; // [rsp+4A8h] [rbp+3A0h]
  __int64 v76; // [rsp+4B0h] [rbp+3A8h]
  void *v77; // [rsp+4B8h] [rbp+3B0h]
  __int64 v78; // [rsp+4C0h] [rbp+3B8h]
  int *v79; // [rsp+4C8h] [rbp+3C0h]
  __int64 v80; // [rsp+4D0h] [rbp+3C8h]
  ULONGLONG *v81; // [rsp+4D8h] [rbp+3D0h]
  __int64 v82; // [rsp+4E0h] [rbp+3D8h]
  UCHAR *v83; // [rsp+4E8h] [rbp+3E0h]
  _QWORD v84[5]; // [rsp+4F0h] [rbp+3E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+570h] [rbp+468h]

  v48[1] = (void *)-2LL;
  LODWORD(Block[0]) = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      217LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  ProviderId = (GUID)*((_OWORD *)a2 + 3);
  MatchAnyKeyword = *((_QWORD *)a2 + 8);
  v46 = 0LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v49);
  v6 = 0;
  v7 = (const CHAR **)*((_QWORD *)a2 + 15);
  v8 = (const CHAR **)*((_QWORD *)a2 + 16);
  v9 = v7 + 4;
  while ( v7 != v8 )
  {
    if ( (*v9 & MatchAnyKeyword) != 0 )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
      {
        v10 = (const WCHAR *)this;
        if ( *((_QWORD *)this + 3) >= 8uLL )
          v10 = *(const WCHAR **)this;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, v10);
        v11 = (const CHAR *)v7;
        if ( *(v9 - 1) >= 0x10uLL )
          v11 = *v7;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v11);
        v66 = v9;
        v67 = 8;
        v68 = 0;
        v12 = (const WCHAR *)((char *)a2 + 88);
        if ( *((_QWORD *)a2 + 14) >= 8uLL )
          v12 = *(const WCHAR **)v12;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, v12);
        p_MatchAnyKeyword = &MatchAnyKeyword;
        v71 = 8;
        v72 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA7B5, v13, v14, 7u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
    }
    else
    {
      v46 |= *v9;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
      {
        v15 = (const WCHAR *)this;
        if ( *((_QWORD *)this + 3) >= 8uLL )
          v15 = *(const WCHAR **)this;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, v15);
        v16 = (const CHAR *)v7;
        if ( *(v9 - 1) >= 0x10uLL )
          v16 = *v7;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v16);
        v66 = v9;
        v67 = 8;
        v68 = 0;
        v17 = (const WCHAR *)((char *)a2 + 88);
        if ( *((_QWORD *)a2 + 14) >= 8uLL )
          v17 = *(const WCHAR **)v17;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, v17);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA750, v18, v19, 6u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
      v20 = (__int64)v7;
      if ( *(v9 - 1) >= 0x10uLL )
        v20 = (__int64)*v7;
      v21 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v50, v20, *(v9 - 2));
      std::operator<<<std::char_traits<char>>(v21);
      ++v6;
    }
    v7 += 5;
    v9 += 5;
  }
  *(_WORD *)&Level[2] = v6;
  MatchAnyKeyword |= v46;
  Level[0] = *((_BYTE *)a2 + 80);
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  v22 = (char)Block[0];
  v23 = 0;
  if ( *((_BYTE *)a2 + 82) )
  {
    std::wstring::wstring((char *)Src, L"DisableProviderGroups");
    v22 = 1;
    LODWORD(Block[0]) = 1;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)Src) )
      v23 = 1;
  }
  if ( (v22 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v23 && hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
  {
    v24 = (const WCHAR *)this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v24 = *(const WCHAR **)this;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, v24);
    v65[0] = &ProviderId;
    v65[1] = 16LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA69A, v25, v26, 4u, (EVENT_DATA_DESCRIPTOR *)Src);
  }
  v27 = (*((_QWORD *)a2 + 8) != 0LL ? 913 : 897) | 0x20;
  if ( !*((_BYTE *)a2 + 82) )
    v27 = *((_QWORD *)a2 + 8) != 0LL ? 913 : 897;
  EnableParameters.EnableProperty = v27;
  v28 = 0LL;
  v48[0] = 0LL;
  v29 = 0LL;
  v30 = 0;
  if ( v6 )
  {
    std::stringbuf::str((__int64)v51, v54);
    *(_OWORD *)Src = *(_OWORD *)v54;
    v31 = si128.m128i_i64[0];
    v63 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v54[0]) = 0;
    std::string::_Tidy_deallocate((__int64)v54);
    v30 = v31 + 20;
    v32 = (void **)std::make_unique<unsigned char [0],void>(Block, (unsigned int)(v31 + 20));
    std::unique_ptr<unsigned char [0]>::operator=(v48, v32);
    if ( Block[0] )
      operator delete(Block[0]);
    v28 = (char *)v48[0];
    v29 = v48[0];
    *((_BYTE *)v48[0] + 17) = 1;
    v29[16] = Level[0];
    *(_QWORD *)v29 = v46;
    *((_QWORD *)v29 + 1) = 0LL;
    *((_WORD *)v29 + 9) = *(_WORD *)&Level[2];
    v33 = Src;
    if ( v63.m128i_i64[1] >= 0x10uLL )
      v33 = (void **)Src[0];
    memcpy_0(v28 + 20, v33, v31);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
    {
      v34 = (const WCHAR *)this;
      if ( *((_QWORD *)this + 3) >= 8uLL )
        v34 = *(const WCHAR **)this;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, v34);
      p_ProviderId = &ProviderId;
      v76 = 16LL;
      v77 = Level;
      v78 = 1LL;
      v79 = (int *)&v46;
      v80 = 8LL;
      v81 = v84;
      v82 = 2LL;
      v83 = (UCHAR *)(v28 + 20);
      v84[0] = (unsigned __int16)v31;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA6E3, v35, v36, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::string::_Tidy_deallocate((__int64)Src);
  }
  v56 = 0LL;
  v57 = 0LL;
  if ( v29 )
  {
    v56 = v29;
    v57 = v30 | 0x8000040000000000uLL;
    EnableParameters.EnableFilterDesc = (PEVENT_FILTER_DESCRIPTOR)&v56;
    EnableParameters.FilterDescCount = 1;
  }
  v37 = EnableTraceEx2(*((_QWORD *)this + 4), &ProviderId, 1u, Level[0], MatchAnyKeyword, 0LL, 0, &EnableParameters);
  *(_DWORD *)&Level[4] = v37;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
  {
    v38 = (const WCHAR *)this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v38 = *(const WCHAR **)this;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, v38);
    p_ProviderId = &ProviderId;
    v76 = 16LL;
    LODWORD(Block[0]) = *((unsigned __int8 *)a2 + 82);
    v77 = Block;
    v78 = 4LL;
    *(_QWORD *)v54 = *((_QWORD *)a2 + 8);
    v79 = v54;
    v80 = 8LL;
    v81 = &MatchAnyKeyword;
    v82 = 8LL;
    v83 = Level;
    v84[0] = 1LL;
    v84[1] = &EnableParameters.EnableProperty;
    v84[2] = 4LL;
    v84[3] = &Level[4];
    v84[4] = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA5A8, v39, v40, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    v37 = *(_DWORD *)&Level[4];
  }
  if ( v37 && v37 != 1168 )
  {
    if ( v37 == 4201 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0x16C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)0x1069);
      v42 = *(_DWORD *)&Level[4];
      v43 = *(int *)&Level[4] < 0;
      if ( *(int *)&Level[4] > 0 )
      {
        v42 = *(unsigned __int16 *)&Level[4] | 0x80070000;
        v43 = 1;
      }
      if ( v43 )
      {
        if ( *((_QWORD *)this + 12) )
          std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()((__int64)this + 40, v42);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x330,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)v42);
      }
    }
    else
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v59,
        (__int64)L"EtwSession_EnableProviderFailed_0",
        0x200000000000LL,
        0,
        0,
        0);
      *(_QWORD *)v54 = L"Guid";
      *(_QWORD *)&v54[2] = 4LL;
      JsonBuilder::AddValue(
        (unsigned int)v60,
        (unsigned int)Block,
        0,
        (unsigned int)v61,
        (__int64)v54,
        251,
        16,
        (__int64)a2 + 48);
      *(_QWORD *)v54 = L"ReturnCode";
      *(_QWORD *)&v54[2] = 10LL;
      JsonBuilder::AddValue(
        (unsigned int)v60,
        (unsigned int)Block,
        0,
        (unsigned int)v61,
        (__int64)v54,
        246,
        4,
        (__int64)&Level[4]);
      v41 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v59,
              1);
      if ( v41 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          374LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)(unsigned int)v41);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v59);
    }
  }
  if ( v28 )
    operator delete(v28);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v52);
  std::ios::~ios<char,std::char_traits<char>>(v52);
}
