/*
 * XREFs of ?ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015A8E4
 * Callers:
 *     ?StaticListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18015C850 (-StaticListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800592F4 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800593E8 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180061EF8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@Z @ 0x180063408 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePrope.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x180076094 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_bcccf014f48068c35cc093594e70c66a_::operator() @ 0x180159D90 (_lambda_bcccf014f48068c35cc093594e70c66a_--operator().c)
 *     ?UpdateEtwSession@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015CEB8 (-UpdateEtwSession@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAgentETWConsumer::ListenerThreadProc(
        Microsoft::Diagnostics::CAgentETWConsumer *this)
{
  size_t *v2; // rbx
  const WCHAR *v3; // rdx
  signed int v4; // eax
  unsigned __int64 v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const WCHAR *v8; // rdx
  signed int started; // eax
  unsigned __int64 v10; // r9
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  ULONG v13; // eax
  TRACEHANDLE v14; // rax
  unsigned __int64 v15; // r9
  signed int LastError; // eax
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  void *v19; // rdx
  signed int v20; // eax
  unsigned __int64 v21; // r9
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  const char *v24; // r9
  __int64 result; // rax
  char *v26[2]; // [rsp+30h] [rbp-1528h] BYREF
  __int128 v27; // [rsp+40h] [rbp-1518h] BYREF
  ULONG64 HandleArray; // [rsp+50h] [rbp-1508h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-1500h] BYREF
  char v30; // [rsp+60h] [rbp-14F8h]
  PEVENT_TRACE_PROPERTIES v31[2]; // [rsp+68h] [rbp-14F0h] BYREF
  char v32; // [rsp+78h] [rbp-14E0h]
  __int64 v33; // [rsp+80h] [rbp-14D8h]
  _BYTE v34[24]; // [rsp+88h] [rbp-14D0h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+A0h] [rbp-14B8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+260h] [rbp-12F8h] BYREF
  _BYTE pData[32]; // [rsp+12E0h] [rbp-278h] BYREF
  char **v38; // [rsp+1300h] [rbp-258h]
  int v39; // [rsp+1308h] [rbp-250h]
  int v40; // [rsp+130Ch] [rbp-24Ch]
  unsigned __int16 v41[264]; // [rsp+1320h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1558h] [rbp+0h]

  v33 = -2LL;
  try
  {
    v26[0] = (char *)this;
    wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)v34, v26);
    TokenHandle = 0LL;
    v30 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(&TokenHandle);
    memset(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 2168;
    Properties.LogFileNameOffset = 120;
    v27 = *((_OWORD *)this + 3);
    v2 = (size_t *)((char *)this + 16);
    Microsoft::Diagnostics::CETWConsumer::InitializeEventTraceProperties((__int64)&Properties, (size_t *)this + 2, &v27);
    if ( *((_QWORD *)this + 5) < 8uLL )
      v3 = (const WCHAR *)((char *)this + 16);
    else
      v3 = (const WCHAR *)*v2;
    v4 = StopTraceW(0LL, v3, &Properties);
    v5 = (unsigned int)v4;
    if ( v4 > 0 )
    {
      v5 = (unsigned __int16)v4 | 0x80070000;
      LODWORD(v26[0]) = (unsigned __int16)v4 | 0x80070000;
    }
    else
    {
      LODWORD(v26[0]) = v4;
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v38 = v26;
      v39 = 4;
      v40 = 0;
      TlgWrite(v6, &unk_1801D32A1, v7, (LPCGUID)v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v5 = LODWORD(v26[0]);
    }
    if ( (int)(v5 + 0x80000000) >= 0 && (_DWORD)v5 != -2147020695 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x178,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v5);
    if ( *((_QWORD *)this + 5) < 8uLL )
      v8 = (const WCHAR *)((char *)this + 16);
    else
      v8 = (const WCHAR *)*v2;
    started = StartTraceW((PTRACEHANDLE)this + 8, v8, &Properties);
    v10 = (unsigned int)started;
    if ( started > 0 )
    {
      v10 = (unsigned __int16)started | 0x80070000;
      LODWORD(v26[0]) = (unsigned __int16)started | 0x80070000;
    }
    else
    {
      LODWORD(v26[0]) = started;
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v38 = v26;
      v39 = 4;
      v40 = 0;
      TlgWrite(v11, &unk_1801D2C52, v12, (LPCGUID)v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v10 = LODWORD(v26[0]);
    }
    if ( (v10 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x189,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v10);
    *(_QWORD *)&v27 = this;
    *((_QWORD *)&v27 + 1) = &Properties;
    wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)v31, &v27);
    memset(&Logfile, 0, sizeof(Logfile));
    if ( *((_QWORD *)this + 5) >= 8uLL )
      v2 = (size_t *)*v2;
    StringCchCopyW(v41, 0x104uLL, v2);
    Logfile.LoggerName = (LPWSTR)v41;
    v13 = 268435712;
    Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::CAgentETWConsumer::StaticRealTimeEtwEventCallback;
    Logfile.Context = this;
    if ( HIBYTE(dword_18024C5C8) )
      v13 = 268439808;
    Logfile.LogFileMode = v13;
    v14 = OpenTraceW(&Logfile);
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
      (TRACEHANDLE *)this + 9,
      v14);
    if ( *((_QWORD *)this + 9) == -1LL )
    {
      LastError = GetLastError();
      v15 = (unsigned int)LastError;
      if ( LastError <= 0 )
      {
        LODWORD(v26[0]) = LastError;
        goto LABEL_35;
      }
      v15 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v15 = 0LL;
    }
    LODWORD(v26[0]) = v15;
LABEL_35:
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v38 = v26;
      v39 = 4;
      v40 = 0;
      TlgWrite(v17, &unk_1801D3268, v18, (LPCGUID)v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v15 = LODWORD(v26[0]);
    }
    if ( (v15 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1BD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v15);
    Microsoft::Diagnostics::CAgentETWConsumer::UpdateEtwSession(this);
    v34[8] = 0;
    wil::details::SetEvent(*((wil::details **)this + 10), v19);
    HandleArray = *((_QWORD *)this + 9);
    v20 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
    v21 = (unsigned int)v20;
    if ( v20 > 0 )
    {
      v21 = (unsigned __int16)v20 | 0x80070000;
      LODWORD(v26[0]) = (unsigned __int16)v20 | 0x80070000;
    }
    else
    {
      LODWORD(v26[0]) = v20;
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v38 = v26;
      v39 = 4;
      v40 = 0;
      TlgWrite(v22, &unk_1801D2BDD, v23, (LPCGUID)v21, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v21 = LODWORD(v26[0]);
    }
    if ( (v21 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1CE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v21);
    if ( v32 )
    {
      v32 = 0;
      lambda_bcccf014f48068c35cc093594e70c66a_::operator()(v31);
    }
    Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&TokenHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                           v24);
  }
  return result;
}
