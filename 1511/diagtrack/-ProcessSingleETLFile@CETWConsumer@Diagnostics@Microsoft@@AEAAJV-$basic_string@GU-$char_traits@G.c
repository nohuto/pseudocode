/*
 * XREFs of ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924
 * Callers:
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180007754 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_4145a4d16b419759a80f6e6ff21af558_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x1800DB410 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_4145a4d16b419759a80f6e6ff21af558_@@$0A@@std@@V-.c)
 * Callees:
 *     ?Attach@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x180007BF0 (-Attach@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?Close@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180007C20 (-Close@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180010B78 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E834 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18003058C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B85C0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?PiiHash@@YA_KKPEBXK@Z @ 0x180107AD0 (-PiiHash@@YA_KKPEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(_QWORD *a1, WCHAR *a2)
{
  WCHAR *v4; // rax
  TRACEHANDLE v5; // rax
  signed int v6; // r9d
  _QWORD *v7; // rdi
  _WORD *v8; // rax
  _WORD *v9; // rax
  _QWORD *v10; // rcx
  _FILETIME v11; // r9
  __int64 v12; // rdx
  unsigned __int32 *v13; // roff
  unsigned __int32 v14; // eax
  signed int v15; // eax
  const WCHAR *v16; // rcx
  __int64 v17; // rdx
  const char *v18; // r9
  unsigned int v19; // edi
  __int64 v20; // rdx
  signed int LastError; // eax
  const WCHAR *v23; // rcx
  const char *v24; // r9
  unsigned int v25; // edi
  __int64 v26; // rdx
  unsigned __int32 v27; // ett
  unsigned __int64 v28; // rax
  void *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  int cData; // [rsp+20h] [rbp-2F8h]
  int cDataa; // [rsp+20h] [rbp-2F8h]
  int v35; // [rsp+40h] [rbp-2D8h] BYREF
  int v36; // [rsp+44h] [rbp-2D4h] BYREF
  void **v37; // [rsp+48h] [rbp-2D0h] BYREF
  ULONG64 v38; // [rsp+50h] [rbp-2C8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-2C0h] BYREF
  ULONG64 HandleArray[4]; // [rsp+60h] [rbp-2B8h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+80h] [rbp-298h] BYREF
  _QWORD v42[4]; // [rsp+240h] [rbp-D8h] BYREF
  _BYTE Src[32]; // [rsp+260h] [rbp-B8h] BYREF
  _BYTE v44[32]; // [rsp+280h] [rbp-98h] BYREF
  int *v45; // [rsp+2A0h] [rbp-78h]
  __int64 v46; // [rsp+2A8h] [rbp-70h]
  _BYTE pData[32]; // [rsp+2B0h] [rbp-68h] BYREF
  int *v48; // [rsp+2D0h] [rbp-48h]
  __int64 v49; // [rsp+2D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  HandleArray[1] = -2LL;
  HandleArray[2] = (ULONG64)a2;
  Microsoft::Diagnostics::CBlackBox::LogEvent(&xmmword_180176B80, 6LL, 0LL, 0LL, 0LL);
  memset_0(&Logfile, 0, sizeof(Logfile));
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v4 = a2;
  else
    v4 = *(WCHAR **)a2;
  Logfile.LogFileName = v4;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::CETWConsumer::StaticEtlEtwEventCallback;
  Logfile.LogFileMode = 0x10000000;
  Logfile.Context = a1;
  v37 = &Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
  v38 = -1LL;
  v5 = OpenTraceW(&Logfile);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Attach(&v37, v5);
  if ( v38 == -1LL )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      v36 = v6;
    }
    else
    {
      v36 = LastError;
    }
  }
  else
  {
    v6 = 0;
    v36 = 0;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v48 = &v36;
    v49 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BCCF, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    v6 = v36;
  }
  if ( v6 < 0 )
  {
    cDataa = v6;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 500LL);
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v23 = a2;
    else
      v23 = *(const WCHAR **)a2;
    if ( !DeleteFileW(v23) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x439,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        v24);
    v25 = v36;
    if ( v36 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x43A,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)v36,
        cDataa);
    v37 = &Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close(&v37);
    LOBYTE(v26) = 1;
    std::wstring::_Tidy(a2, v26, 0LL);
    return v25;
  }
  else
  {
    v7 = a1 + 78;
    a1[80] = 0LL;
    if ( a1[81] < 8uLL )
      v8 = a1 + 78;
    else
      v8 = (_WORD *)*v7;
    *v8 = 0;
    a1[84] = 0LL;
    if ( a1[85] < 8uLL )
      v9 = a1 + 82;
    else
      v9 = (_WORD *)a1[82];
    *v9 = 0;
    std::wstring::wstring(v42, a2);
    std::wstring::append(v42, L":$ETLUNIQUECVDATA");
    v10 = v42;
    if ( v42[3] >= 8uLL )
      v10 = (_QWORD *)v42[0];
    Microsoft::Diagnostics::Utils::ReadStringFromFile(v10, 0LL, 0xFFFFFFFFLL, a1 + 78);
    if ( a1[80] )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v11 = SystemTimeAsFileTime;
      v12 = (__int64)*(&xmmword_180176CE0 + 1);
      v13 = (unsigned __int32 *)((char *)*(&xmmword_180176CE0 + 1) + 8);
      _m_prefetchw((char *)*(&xmmword_180176CE0 + 1) + 8);
      v14 = *v13;
      do
      {
        v27 = v14;
        v14 = _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 8), v14, v14);
      }
      while ( v27 != v14 );
      v28 = *(_QWORD *)&v11 / (600000000 * (unsigned __int64)v14);
      if ( a1[81] >= 8uLL )
        v7 = (_QWORD *)*v7;
      PiiHash(v28, v7, 2 * a1[80]);
      v29 = (void *)std::to_wstring(Src);
      std::wstring::operator=(a1 + 82, v29);
      LOBYTE(v30) = 1;
      std::wstring::_Tidy(Src, v30, 0LL);
    }
    HandleArray[0] = v38;
    v15 = ProcessTrace(HandleArray, 1u, 0LL, 0LL);
    if ( v15 > 0 )
      v15 = (unsigned __int16)v15 | 0x80070000;
    v35 = v15;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v45 = &v35;
      v46 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BFD5, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v44);
    }
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close(&v37);
    Microsoft::Diagnostics::CBlackBox::LogEvent(&xmmword_180176B80, 7LL, 0LL, 0LL, 0LL);
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v16 = a2;
    else
      v16 = *(const WCHAR **)a2;
    if ( !DeleteFileW(v16) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x45B,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        v18);
    v19 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x45C,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)v35,
        cData);
      LOBYTE(v31) = 1;
      std::wstring::_Tidy(v42, v31, 0LL);
      v37 = &Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close(&v37);
      LOBYTE(v32) = 1;
      std::wstring::_Tidy(a2, v32, 0LL);
      return v19;
    }
    else
    {
      LOBYTE(v17) = 1;
      std::wstring::_Tidy(v42, v17, 0LL);
      v37 = &Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close(&v37);
      LOBYTE(v20) = 1;
      std::wstring::_Tidy(a2, v20, 0LL);
      return 0LL;
    }
  }
}
