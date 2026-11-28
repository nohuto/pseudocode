/*
 * XREFs of ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012E470
 * Callers:
 *     ?StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18012FAC0 (-StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002E610 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18012341C (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x180123AC0 (-InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTrace.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801287FC (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012FF08 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180135658 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1801370B0 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string@GU.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180137380 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801378F8 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175B6C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180175BC0 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        unsigned int a2,
        bool a3)
{
  size_t *v4; // rdi
  char v5; // al
  ULONG v6; // eax
  TRACEHANDLE v7; // rax
  unsigned __int64 v8; // r9
  signed int LastError; // eax
  const GUID *v10; // r8
  void *v11; // rdx
  signed int v12; // eax
  unsigned __int64 v13; // r9
  const GUID *v14; // r8
  const char *v15; // r9
  __int64 result; // rax
  unsigned int v17[4]; // [rsp+30h] [rbp-14F8h] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-14E8h] BYREF
  ULONG64 HandleArray; // [rsp+60h] [rbp-14C8h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp-14C0h] BYREF
  char v21; // [rsp+70h] [rbp-14B8h]
  Microsoft::Diagnostics::AgentETWConsumer *v22; // [rsp+78h] [rbp-14B0h]
  char v23; // [rsp+80h] [rbp-14A8h]
  __int64 v24; // [rsp+88h] [rbp-14A0h]
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+90h] [rbp-1498h] BYREF
  struct _EVENT_TRACE_PROPERTIES Properties; // [rsp+250h] [rbp-12D8h] BYREF
  _BYTE pData[32]; // [rsp+12D0h] [rbp-258h] BYREF
  char **v28; // [rsp+12F0h] [rbp-238h]
  int v29; // [rsp+12F8h] [rbp-230h]
  int v30; // [rsp+12FCh] [rbp-22Ch]
  unsigned __int16 v31[264]; // [rsp+1300h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1528h] [rbp+0h]

  v24 = -2LL;
  try
  {
    v22 = this;
    v23 = 1;
    TokenHandle = 0LL;
    v21 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, a2, a3);
    memset(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 120;
    Properties.LogFileNameOffset = 2168;
    v4 = (size_t *)((char *)this + 16);
    std::wstring::wstring((__int64)&v18);
    v5 = Microsoft::Diagnostics::EtwSession::AttachExisting((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 288));
    v18 = (struct _GUID)*((_OWORD *)this + 17);
    if ( v5 )
    {
      Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
        (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
        &v18);
      Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties);
      Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 288),
        &Properties);
    }
    else
    {
      Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
        (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
        &v18);
      std::wstring::wstring((__int64)&v18);
      Microsoft::Diagnostics::EtwSession::StartNew(
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 288),
        &Properties);
    }
    *(_QWORD *)&v18.Data1 = this;
    v18.Data4[0] = 1;
    memset(&Logfile, 0, sizeof(Logfile));
    if ( *((_QWORD *)this + 5) >= 8uLL )
      v4 = (size_t *)*v4;
    StringCchCopyW(v31, 0x104uLL, v4);
    Logfile.LoggerName = (LPWSTR)v31;
    v6 = 268435712;
    Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::AgentETWConsumer::StaticRealTimeEtwEventCallback;
    Logfile.Context = this;
    if ( HIBYTE(dword_18026EBA0) )
      v6 = 268439808;
    Logfile.LogFileMode = v6;
    v7 = OpenTraceW(&Logfile);
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
      (TRACEHANDLE *)this + 49,
      v7);
    if ( *((_QWORD *)this + 49) == -1LL )
    {
      LastError = GetLastError();
      v8 = (unsigned int)LastError;
      if ( LastError <= 0 )
      {
        v17[0] = LastError;
        goto LABEL_15;
      }
      v8 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v8 = 0LL;
    }
    v17[0] = v8;
LABEL_15:
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v28 = (char **)v17;
      v29 = 4;
      v30 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA100, v10, (LPCGUID)v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v8 = v17[0];
    }
    if ( (v8 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v8);
    Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession(this);
    v23 = 0;
    wil::details::SetEvent(*((wil::details **)this + 50), v11);
    HandleArray = *((_QWORD *)this + 49);
    v12 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
    v13 = (unsigned int)v12;
    if ( v12 > 0 )
    {
      v13 = (unsigned __int16)v12 | 0x80070000;
      v17[0] = (unsigned __int16)v12 | 0x80070000;
    }
    else
    {
      v17[0] = v12;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v28 = (char **)v17;
      v29 = 4;
      v30 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA133, v14, (LPCGUID)v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v13 = v17[0];
    }
    if ( (v13 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1BB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v13);
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 288));
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                           v15);
  }
  return result;
}
