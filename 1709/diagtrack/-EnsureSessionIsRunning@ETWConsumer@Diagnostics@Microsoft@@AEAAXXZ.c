/*
 * XREFs of ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122034
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x1801268B8 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x180123AC0 (-InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTrace.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180126A0C (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801361E0 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1801370B0 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string@GU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(Microsoft::Diagnostics::ETWConsumer *this)
{
  char v2; // si
  RTL_SRWLOCK *v3; // rdi
  const char *v4; // r9
  _QWORD *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  char v8; // [rsp+20h] [rbp-1318h]
  char v9; // [rsp+28h] [rbp-1310h]
  struct _GUID v10; // [rsp+40h] [rbp-12F8h] BYREF
  __int64 v11; // [rsp+60h] [rbp-12D8h]
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp-12D0h] BYREF
  _BYTE v13[8]; // [rsp+80h] [rbp-12B8h] BYREF
  char v14; // [rsp+88h] [rbp-12B0h] BYREF
  char v15; // [rsp+280h] [rbp-10B8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+290h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1338h] [rbp+0h]

  v11 = -2LL;
  v2 = 0;
  try
  {
    v3 = (RTL_SRWLOCK *)((char *)this + 392);
    AcquireSRWLockExclusive((PSRWLOCK)this + 49);
    v12 = v3;
    memset(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 120;
    Properties.LogFileNameOffset = 2168;
    if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
            (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400),
            &Properties) )
    {
      v2 = 1;
      v10 = *(struct _GUID *)((char *)this + 56);
      Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
        (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
        &v10);
      std::wstring::wstring((__int64)&v10);
      Microsoft::Diagnostics::EtwSession::StartNew(
        (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400),
        &Properties);
    }
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x6C3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v4);
    Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::dtor_2();
    __eh34_caught_ellipsis(0);
  }
  if ( v2 )
  {
    v9 = 0;
    v8 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v13,
      L"EtwConsumer_SessionTerminated_0",
      0x400000000000LL,
      0LL,
      v8,
      v9);
    v5 = (_QWORD *)((char *)this + 24);
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)&v10.Data1 = L"sessionName";
    *(_QWORD *)v10.Data4 = 11LL;
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)v5 + v6) );
    JsonBuilder::AddValue(
      (unsigned int)&v14,
      (unsigned int)&v12,
      0,
      (unsigned int)&v15,
      (__int64)&v10,
      245,
      2 * v6,
      (__int64)v5);
    v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
           1);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1741LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v7);
    ++*((_DWORD *)this + 126);
    Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(this);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
  }
}
