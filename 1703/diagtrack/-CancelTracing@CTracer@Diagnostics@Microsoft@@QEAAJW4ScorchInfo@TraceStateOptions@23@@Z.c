/*
 * XREFs of ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90
 * Callers:
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18000F730 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x180149880 (-SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     ?SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x18014BDD0 (-SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     wil::details::ScopeExitFn__lambda_9b248c9d1c658d2bda7affd8ac3b9f00___::_ScopeExitFn__lambda_9b248c9d1c658d2bda7affd8ac3b9f00___ @ 0x1801516A0 (wil--details--ScopeExitFn__lambda_9b248c9d1c658d2bda7affd8ac3b9f00___--_ScopeExitFn__lambda_9b24.c)
 *     ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801516FC (--1CTracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x1801529DC (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000EB44 (-InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?FindTracesByWildcardName@CTraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18001540C (-FindTracesByWildcardName@CTraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_stri.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x1800183E8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180018770 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x18005CEBC (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180076B24 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     _lambda_dff36f6f139646655adc8e0e84744cb0_::operator() @ 0x180076FF0 (_lambda_dff36f6f139646655adc8e0e84744cb0_--operator().c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTracer::CancelTracing(Microsoft::Diagnostics::CTracer *a1, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  const WCHAR *v7; // rdx
  int v8; // eax
  LPCWSTR v9; // rbx
  LPCWSTR v10; // rdi
  WCHAR *v11; // rcx
  LPCWSTR i; // rbx
  void *Src; // rbx
  unsigned int v15; // eax
  const char *v16; // r9
  char v17; // al
  int v18; // eax
  int v19; // eax
  const WCHAR *v20; // rdx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  const WCHAR *v23; // rdx
  int v24; // eax
  const WCHAR *v25; // rdx
  signed int v26; // eax
  unsigned __int64 v27; // r9
  const WCHAR *v28; // rdx
  const WCHAR *v29; // rax
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  int v32; // eax
  int cData; // [rsp+20h] [rbp-1338h]
  int cDataa; // [rsp+20h] [rbp-1338h]
  int v35; // [rsp+40h] [rbp-1318h] BYREF
  char *v36[2]; // [rsp+48h] [rbp-1310h] BYREF
  __int128 hKey; // [rsp+58h] [rbp-1300h] BYREF
  __int64 v38; // [rsp+68h] [rbp-12F0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-12E8h] BYREF
  void *v40; // [rsp+78h] [rbp-12E0h]
  char v41; // [rsp+80h] [rbp-12D8h]
  __int64 v42; // [rsp+88h] [rbp-12D0h]
  LPCWSTR lpSubKey[2]; // [rsp+90h] [rbp-12C8h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-12B8h]
  void **v45; // [rsp+B0h] [rbp-12A8h] BYREF
  int v46; // [rsp+B8h] [rbp-12A0h] BYREF
  int v47; // [rsp+1C0h] [rbp-1198h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+230h] [rbp-1128h] BYREF
  LPCWSTR InstanceName[2]; // [rsp+12B0h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+12C0h] [rbp-98h]
  char v51[16]; // [rsp+12D0h] [rbp-88h] BYREF
  __int64 (__fastcall **pData)(); // [rsp+12E0h] [rbp-78h] BYREF
  __int128 v53; // [rsp+12E8h] [rbp-70h]
  char v54[16]; // [rsp+1300h] [rbp-58h] BYREF
  char v55[8]; // [rsp+1310h] [rbp-48h] BYREF
  __int64 (__fastcall ***p_pData)(); // [rsp+1318h] [rbp-40h]
  char **v57; // [rsp+1320h] [rbp-38h]
  __int64 v58; // [rsp+1328h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+1358h] [rbp+0h]

  v42 = -2LL;
  v35 = 0;
  *(_QWORD *)&hKey = a1;
  *((_QWORD *)&hKey + 1) = &v35;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)&v39, &hKey);
  v4 = Microsoft::Diagnostics::CTracer::InitializeWpr(a1);
  v5 = v4;
  v35 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1B8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v4,
      cData);
    if ( v41 )
    {
      v41 = 0;
      lambda_dff36f6f139646655adc8e0e84744cb0_::operator()(&v39);
    }
    return v5;
  }
  else
  {
    v6 = *((_QWORD *)a1 + 9);
    v38 = 0LL;
    v35 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v6 + 120LL))(v6, &v38, 0LL);
    if ( v35 == -984076288 )
    {
      v35 = 0;
LABEL_4:
      if ( !a2 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
        {
          if ( *((_QWORD *)a1 + 3) < 8uLL )
            v20 = (const WCHAR *)a1;
          else
            v20 = *(const WCHAR **)a1;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v20);
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1801D23D4,
            v21,
            v22,
            3u,
            (EVENT_DATA_DESCRIPTOR *)InstanceName);
        }
        *(_QWORD *)&hKey = 0LL;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\Windows Performance Toolkit\\v5\\WPRControl",
                    (PHKEY)&hKey,
                    0xF003Fu) >= 0 )
        {
          if ( *((_QWORD *)a1 + 3) < 8uLL )
            v7 = (const WCHAR *)a1;
          else
            v7 = *(const WCHAR **)a1;
          Microsoft::Diagnostics::Utils::Registry::DeleteTree((HKEY)hKey, v7, 1);
        }
        *(_OWORD *)lpSubKey = 0LL;
        v44 = 0LL;
        std::wstring::wstring(InstanceName, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
        v36[0] = (char *)a1;
        v36[1] = (char *)lpSubKey;
        pData = off_18019C440;
        v53 = *(_OWORD *)v36;
        p_pData = &pData;
        v8 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(InstanceName, &pData, 0LL, 983103LL);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1FF,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v8,
            cData);
        std::wstring::_Tidy_deallocate_only(InstanceName);
        v9 = lpSubKey[0];
        v10 = lpSubKey[1];
        while ( v9 != v10 )
        {
          if ( *((_QWORD *)v9 + 3) < 8uLL )
            v23 = v9;
          else
            v23 = *(const WCHAR **)v9;
          v24 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, v23, 1);
          if ( v24 < 0 )
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x207,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v24,
              cData);
          v9 += 16;
        }
        *(_OWORD *)InstanceName = 0LL;
        v50 = 0LL;
        if ( *((_QWORD *)a1 + 3) < 8uLL )
          v11 = (WCHAR *)a1;
        else
          v11 = *(WCHAR **)a1;
        if ( (int)Microsoft::Diagnostics::CTraceManager::FindTracesByWildcardName(v11) >= 0 )
        {
          for ( i = InstanceName[0]; i != InstanceName[1]; i += 16 )
          {
            memset(&Properties, 0, 0x1078uLL);
            Properties.Wnode.BufferSize = 4216;
            Properties.Wnode.Flags = 0x20000;
            Properties.LoggerNameOffset = 2168;
            Properties.LogFileNameOffset = 120;
            if ( *((_QWORD *)i + 3) < 8uLL )
              v25 = i;
            else
              v25 = *(const WCHAR **)i;
            v26 = ControlTraceW(0LL, v25, &Properties, 1u);
            v27 = (unsigned int)v26;
            if ( v26 > 0 )
            {
              v27 = (unsigned __int16)v26 | 0x80070000;
              LODWORD(v36[0]) = (unsigned __int16)v26 | 0x80070000;
            }
            else
            {
              LODWORD(v36[0]) = v26;
            }
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
            {
              if ( *((_QWORD *)a1 + 3) < 8uLL )
                v28 = (const WCHAR *)a1;
              else
                v28 = *(const WCHAR **)a1;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, v28);
              v29 = (const WCHAR *)std::wstring::c_str(i);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v29);
              v57 = v36;
              v58 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2387, v30, v31, 5u, (EVENT_DATA_DESCRIPTOR *)&pData);
              v27 = LODWORD(v36[0]);
            }
            if ( (v27 & 0x80000000) != 0LL )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x220,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                (const char *)v27,
                cData);
          }
        }
        std::vector<std::wstring>::_Tidy(InstanceName);
        std::vector<std::wstring>::_Tidy(lpSubKey);
        if ( (_QWORD)hKey )
          RegCloseKey((HKEY)hKey);
      }
      if ( v38 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
      if ( v41 )
      {
        *(_BYTE *)(v39 + 65) = 0;
        Src = v40;
        if ( *(int *)v40 < 0 )
        {
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)&v45,
            L"Tracer_FailedToStopTrace_0",
            0x400000000000LL,
            0,
            0,
            0,
            0);
          v45 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
          *(_QWORD *)&hKey = L"ErrorCode";
          *((_QWORD *)&hKey + 1) = 9LL;
          JsonBuilder::AddValue((int)&v46, (int)v36, 0, (int)&v47, (__int64)&hKey, 247, 4, Src);
          v32 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                  (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v45,
                  1);
          if ( v32 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1B3,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v32,
              cDataa);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v45);
        }
      }
      return 0LL;
    }
    v36[0] = 0LL;
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, char **))a1 + 9))(
           *((_QWORD *)a1 + 9),
           &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
           v36) >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v36[0] + 64LL))(v36[0], v38);
      v16 = (const char *)v15;
      v35 = v15;
      if ( (int)(v15 + 0x80000000) < 0 || (v17 = 0, (_DWORD)v16 == -2147024894) )
        v17 = 1;
      if ( !v17 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1C7,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          v16,
          cData);
      v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 9) + 88LL))(*((_QWORD *)a1 + 9), v38);
      v35 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1CB,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v18,
          cData);
      *(_QWORD *)&hKey = 0LL;
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)a1 + 9) + 144LL))(*((_QWORD *)a1 + 9), &hKey);
      v35 = v19;
      if ( v19 >= 0 )
      {
        std::wstring::wstring(InstanceName, L"WPR_initiated_DiagTrack*.etl*");
        std::wstring::wstring(lpSubKey, (void *)hKey);
        v35 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(lpSubKey, InstanceName);
        std::wstring::_Tidy_deallocate_only(lpSubKey);
        std::wstring::_Tidy_deallocate_only(InstanceName);
        v19 = v35;
      }
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v19,
          cData);
      if ( (_QWORD)hKey )
        SysFreeString((BSTR)hKey);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)v36);
      goto LABEL_4;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)0x80004005LL,
      cData);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)v36);
    if ( v38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    if ( v41 )
    {
      v41 = 0;
      lambda_dff36f6f139646655adc8e0e84744cb0_::operator()(&v39);
    }
    return 2147500037LL;
  }
}
