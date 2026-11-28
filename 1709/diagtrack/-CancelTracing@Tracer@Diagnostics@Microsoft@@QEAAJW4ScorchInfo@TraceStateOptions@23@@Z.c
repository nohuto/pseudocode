/*
 * XREFs of ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18010E86C
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18010B600 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK_N@Z @ 0x18010CE74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     wil::details::ScopeExitFn__lambda_f0d8d4b7ac554b96e17eefd51b9f3b5f___::_ScopeExitFn__lambda_f0d8d4b7ac554b96e17eefd51b9f3b5f___ @ 0x18010E4E0 (wil--details--ScopeExitFn__lambda_f0d8d4b7ac554b96e17eefd51b9f3b5f___--_ScopeExitFn__lambda_f0d8.c)
 *     ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010E568 (--1Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180110964 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z.c)
 *     ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x180112780 (-SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceM.c)
 *     ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x180116020 (-SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMetadata@.c)
 *     ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x18011B1A0 (-SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMeta.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180031760 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180048E04 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x180065874 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x18007FD30 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x1800E85D8 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E87C8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18010776C (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_strin.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010F688 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::CancelTracing(__int64 a1, int a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rcx
  unsigned int v8; // eax
  const char *v9; // r9
  int v11; // eax
  int v12; // edi
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  const unsigned __int16 *v16; // rdx
  int v17; // eax
  __int128 i; // rdi
  const unsigned __int16 *v19; // rdx
  int v20; // eax
  _WORD *v21; // rcx
  WCHAR *j; // rdi
  const WCHAR *v23; // rdx
  signed int v24; // eax
  unsigned __int64 v25; // r9
  const WCHAR *v26; // rdx
  const WCHAR *v27; // rax
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  char *v30; // [rsp+40h] [rbp-1488h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-1480h] BYREF
  __int128 v32; // [rsp+50h] [rbp-1478h] BYREF
  __int64 v33; // [rsp+60h] [rbp-1468h]
  __int64 v34; // [rsp+68h] [rbp-1460h]
  __int64 v35; // [rsp+70h] [rbp-1458h]
  char v36; // [rsp+78h] [rbp-1450h]
  __int128 v37; // [rsp+80h] [rbp-1448h] BYREF
  __int64 v38; // [rsp+90h] [rbp-1438h]
  _BYTE v39[768]; // [rsp+A0h] [rbp-1428h] BYREF
  char v40; // [rsp+3A0h] [rbp-1128h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+3B0h] [rbp-1118h] BYREF
  _QWORD pData[4]; // [rsp+1430h] [rbp-98h] BYREF
  _BYTE v43[16]; // [rsp+1450h] [rbp-78h] BYREF
  __int64 (__fastcall **v44)(); // [rsp+1460h] [rbp-68h] BYREF
  __int128 v45; // [rsp+1468h] [rbp-60h]
  _BYTE v46[16]; // [rsp+1480h] [rbp-48h] BYREF
  _BYTE v47[8]; // [rsp+1490h] [rbp-38h] BYREF
  __int64 (__fastcall ***v48)(); // [rsp+1498h] [rbp-30h]
  char **v49; // [rsp+14A0h] [rbp-28h]
  int v50; // [rsp+14A8h] [rbp-20h]
  int v51; // [rsp+14ACh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+14C8h] [rbp+0h]

  v34 = -2LL;
  v35 = a1;
  v36 = 1;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v39, (__int64)L"Tracer_FailedToStopTrace_0");
  v40 = 1;
  v4 = Microsoft::Diagnostics::Tracer::InitializeWpr((Microsoft::Diagnostics::Tracer *)a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1D1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v4);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v39);
    *(_BYTE *)(a1 + 65) = 0;
    return v5;
  }
  v7 = *(_QWORD *)(a1 + 72);
  v30 = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64, char **, _QWORD))(*(_QWORD *)v7 + 120LL))(v7, &v30, 0LL) != -984076288 )
  {
    *(_QWORD *)&v32 = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int128 *))(a1 + 72))(
           *(_QWORD *)(a1 + 72),
           &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
           &v32) < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)0x80004005LL);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v30);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v39);
      *(_BYTE *)(a1 + 65) = 0;
      return 2147500037LL;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)v32 + 64LL))(v32, v30);
    v9 = (const char *)v8;
    if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024894 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        481LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v9);
    v11 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 72) + 88LL))(*(_QWORD *)(a1 + 72), v30);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        484LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v11);
    bstrString = 0LL;
    v12 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(**(_QWORD **)(a1 + 72) + 144LL))(
            *(_QWORD *)(a1 + 72),
            &bstrString);
    if ( v12 >= 0 )
    {
      std::wstring::wstring((char *)pData, L"WPR_initiated_DiagTrack*.etl*");
      std::wstring::wstring((char *)&v37, bstrString);
      v12 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)&v37, (__int64)pData);
      std::wstring::_Tidy_deallocate((__int64)&v37);
      std::wstring::_Tidy_deallocate((__int64)pData);
    }
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        493LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v12);
    if ( bstrString )
      SysFreeString(bstrString);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
  }
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v30);
  if ( !a2 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    {
      v13 = (const WCHAR *)a1;
      if ( *(_QWORD *)(a1 + 24) >= 8uLL )
        v13 = *(const WCHAR **)a1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v13);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8320, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    bstrString = 0LL;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows Performance Toolkit\\v5\\WPRControl",
                (PHKEY)&bstrString,
                0xF003Fu) >= 0 )
    {
      v16 = (const unsigned __int16 *)a1;
      if ( *(_QWORD *)(a1 + 24) >= 8uLL )
        v16 = *(const unsigned __int16 **)a1;
      Microsoft::Diagnostics::Utils::Registry::DeleteTree((HKEY)bstrString, v16, 1);
    }
    v37 = 0LL;
    v38 = 0LL;
    std::wstring::wstring((char *)pData, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
    *(_QWORD *)&v32 = a1;
    *((_QWORD *)&v32 + 1) = &v37;
    v44 = off_1801B4098;
    v45 = v32;
    v48 = &v44;
    v17 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(pData, (HKEY)&v44, 0, 0xF003Fu);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        532LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v17);
    std::wstring::_Tidy_deallocate((__int64)pData);
    for ( i = v37; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 32 )
    {
      v19 = (const unsigned __int16 *)i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        v19 = *(const unsigned __int16 **)i;
      v20 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, v19, 1);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          537LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v20);
    }
    v32 = 0LL;
    v33 = 0LL;
    v21 = (_WORD *)a1;
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      v21 = *(_WORD **)a1;
    if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(v21, (__int64 *)&v32) >= 0 )
    {
      for ( j = (WCHAR *)v32; j != *((WCHAR **)&v32 + 1); j += 16 )
      {
        memset(&Properties, 0, 0x1078uLL);
        Properties.Wnode.BufferSize = 4216;
        Properties.Wnode.Flags = 0x20000;
        Properties.LoggerNameOffset = 120;
        Properties.LogFileNameOffset = 2168;
        v23 = j;
        if ( *((_QWORD *)j + 3) >= 8uLL )
          v23 = *(const WCHAR **)j;
        v24 = ControlTraceW(0LL, v23, &Properties, 1u);
        v25 = (unsigned int)v24;
        if ( v24 > 0 )
        {
          v25 = (unsigned __int16)v24 | 0x80070000;
          LODWORD(v30) = (unsigned __int16)v24 | 0x80070000;
        }
        else
        {
          LODWORD(v30) = v24;
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v26 = (const WCHAR *)a1;
          if ( *(_QWORD *)(a1 + 24) >= 8uLL )
            v26 = *(const WCHAR **)a1;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v26);
          v27 = (const WCHAR *)std::wstring::c_str(j);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v27);
          v49 = &v30;
          v50 = 4;
          v51 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E82D3, v28, v29, 5u, (EVENT_DATA_DESCRIPTOR *)&v44);
          v25 = (unsigned int)v30;
        }
        if ( (v25 & 0x80000000) != 0LL )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            561LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)v25);
      }
    }
    std::vector<std::wstring>::_Tidy((__int64)&v32);
    std::vector<std::wstring>::_Tidy((__int64)&v37);
    if ( bstrString )
      RegCloseKey((HKEY)bstrString);
  }
  v40 = 0;
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v39);
  *(_BYTE *)(a1 + 65) = 0;
  return 0LL;
}
