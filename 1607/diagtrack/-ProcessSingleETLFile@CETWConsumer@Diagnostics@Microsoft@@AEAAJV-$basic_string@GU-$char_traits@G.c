/*
 * XREFs of ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FDB10
 * Callers:
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180027754 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Do_call@?$_Func_impl@V_lambda_98a67feb141dd965b36b9e65b0371780_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800FECA0 (-_Do_call@-$_Func_impl@V_lambda_98a67feb141dd965b36b9e65b0371780_@@V-$allocator@H@std@@_NAEBVCAu.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180019580 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18004554C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180048E20 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x18004FA2C (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052860 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?PiiHash@@YA_KKPEBXK@Z @ 0x180093094 (-PiiHash@@YA_KKPEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(_QWORD *a1, WCHAR *a2)
{
  WCHAR *v4; // rax
  TRACEHANDLE v5; // rax
  const GUID *v6; // r8
  const GUID *v7; // r9
  ULONG64 v8; // rbx
  signed int v9; // edx
  signed int LastError; // eax
  const WCHAR *v11; // rcx
  const char *v12; // r9
  unsigned int v13; // esi
  _QWORD *v15; // rsi
  _WORD *v16; // rax
  _WORD *v17; // rax
  const WCHAR *v18; // rcx
  _QWORD *v19; // rax
  signed int v20; // eax
  const GUID *v21; // r8
  const GUID *v22; // r9
  const WCHAR *v23; // rcx
  const char *v24; // r9
  unsigned int v25; // ebx
  int v26; // [rsp+40h] [rbp-2C8h] BYREF
  int v27; // [rsp+44h] [rbp-2C4h] BYREF
  TRACEHANDLE TraceHandle; // [rsp+48h] [rbp-2C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-2B8h] BYREF
  ULONG64 HandleArray[3]; // [rsp+58h] [rbp-2B0h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+70h] [rbp-298h] BYREF
  _QWORD v32[4]; // [rsp+230h] [rbp-D8h] BYREF
  _QWORD v33[4]; // [rsp+250h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+270h] [rbp-98h] BYREF
  int *v35; // [rsp+290h] [rbp-78h]
  __int64 v36; // [rsp+298h] [rbp-70h]
  _BYTE v37[32]; // [rsp+2A0h] [rbp-68h] BYREF
  int *v38; // [rsp+2C0h] [rbp-48h]
  __int64 v39; // [rsp+2C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  HandleArray[1] = -2LL;
  HandleArray[2] = (ULONG64)a2;
  Microsoft::Diagnostics::CBlackBox::LogEvent((__int64)&xmmword_1801CEDE0, 6, 0, 0LL, 0LL);
  memset(&Logfile, 0, sizeof(Logfile));
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v4 = a2;
  else
    v4 = *(WCHAR **)a2;
  Logfile.LogFileName = v4;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::CETWConsumer::StaticEtlEtwEventCallback;
  Logfile.LogFileMode = 0x10000000;
  Logfile.Context = a1;
  TraceHandle = -1LL;
  v5 = OpenTraceW(&Logfile);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
    &TraceHandle,
    v5);
  v8 = TraceHandle;
  if ( TraceHandle != -1LL )
  {
    v9 = 0;
LABEL_9:
    v26 = v9;
    goto LABEL_10;
  }
  LastError = GetLastError();
  v9 = LastError;
  if ( LastError > 0 )
  {
    v9 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_9;
  }
  v26 = LastError;
LABEL_10:
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v35 = &v26;
    v36 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017200F, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    v9 = v26;
  }
  if ( v9 >= 0 )
  {
    v15 = a1 + 88;
    a1[90] = 0LL;
    if ( a1[91] < 8uLL )
      v16 = a1 + 88;
    else
      v16 = (_WORD *)*v15;
    *v16 = 0;
    a1[94] = 0LL;
    if ( a1[95] < 8uLL )
      v17 = a1 + 92;
    else
      v17 = (_WORD *)a1[92];
    *v17 = 0;
    std::wstring::wstring((__int64)v32, a2);
    std::wstring::append((__int64)v32, L":$ETLUNIQUECVDATA");
    v18 = (const WCHAR *)v32;
    if ( v32[3] >= 8uLL )
      v18 = (const WCHAR *)v32[0];
    Microsoft::Diagnostics::Utils::ReadStringFromFile(v18);
    if ( a1[90] )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( a1[91] >= 8uLL )
        v15 = (_QWORD *)*v15;
      PiiHash(
        *(_QWORD *)&SystemTimeAsFileTime / (600000000 * (unsigned __int64)*(unsigned int *)(xmmword_1801CEFE0 + 8)),
        v15,
        2 * a1[90]);
      v19 = std::to_wstring(v33);
      std::wstring::operator=(a1 + 92, v19);
      std::wstring::_Tidy(v33, 1, 0LL);
      v8 = TraceHandle;
    }
    HandleArray[0] = v8;
    v20 = ProcessTrace(HandleArray, 1u, 0LL, 0LL);
    if ( v20 > 0 )
      v20 = (unsigned __int16)v20 | 0x80070000;
    v27 = v20;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v38 = &v27;
      v39 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171FDB, v21, v22, 3u, (EVENT_DATA_DESCRIPTOR *)v37);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
      &TraceHandle,
      0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::Diagnostics::CBlackBox::LogEvent((__int64)&xmmword_1801CEDE0, 7, 0, 0LL, 0LL);
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v23 = a2;
    else
      v23 = *(const WCHAR **)a2;
    if ( !DeleteFileW(v23) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x50E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v24);
    v25 = v27;
    if ( v27 >= 0 )
    {
      std::wstring::_Tidy(v32, 1, 0LL);
      if ( TraceHandle != -1LL )
        CloseTrace(TraceHandle);
      std::wstring::_Tidy(a2, 1, 0LL);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v27);
      std::wstring::_Tidy(v32, 1, 0LL);
      if ( TraceHandle != -1LL )
        CloseTrace(TraceHandle);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v25;
    }
  }
  else
  {
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      0,
      0x1F4u,
      v9,
      3,
      (__int64)L"Failed to open ETW trace while processing etl file.");
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v11 = a2;
    else
      v11 = *(const WCHAR **)a2;
    if ( !DeleteFileW(v11) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x4EC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v12);
    v13 = v26;
    if ( v26 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4ED,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v26);
    if ( v8 != -1LL )
      CloseTrace(v8);
    std::wstring::_Tidy(a2, 1, 0LL);
    return v13;
  }
}
