/*
 * XREFs of ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1801370B0
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122034 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180126E7C (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012E470 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800339E8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??R?$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x1800E89DC (--R-$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x180135964 (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180137804 (-StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EtwSession::StartNew(
        ULONG64 *this,
        PEVENT_TRACE_PROPERTIES Properties,
        WCHAR *a3,
        char a4)
{
  const WCHAR *v7; // rdx
  ULONG started; // r9d
  const WCHAR *v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  bool v16; // sf
  int v17; // eax
  char *v19; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v20[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  _BYTE v23[16]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR *v24; // [rsp+70h] [rbp-90h]
  _BYTE v25[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v26[504]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v27[16]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE pData[32]; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v29[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  char **v30; // [rsp+2C0h] [rbp+1C0h]
  __int64 v31; // [rsp+2C8h] [rbp+1C8h]
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v22 = -2LL;
  v24 = a3;
  if ( a4 )
    Microsoft::Diagnostics::EtwSession::StopSessionByName(this, a3);
  v7 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v7 = *(const WCHAR **)a3;
  started = StartTraceW(this + 4, v7, Properties);
  LODWORD(v19) = started;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
  {
    v9 = (const WCHAR *)std::wstring::c_str(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v9);
    v30 = &v19;
    v31 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA8A6, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    started = (unsigned int)v19;
  }
  if ( started )
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v25,
      (__int64)L"EtwSession_FailedToStartEtwSession_0",
      0x800000000000LL,
      0,
      0,
      0);
    v12 = (__int64)a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v12 = *(_QWORD *)a3;
    *(_QWORD *)v20 = L"LoggerName";
    v21 = 10LL;
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)(v12 + 2 * v13) );
    JsonBuilder::AddValue((unsigned int)v26, (unsigned int)v23, 0, (unsigned int)v27, (__int64)v20, 245, 2 * v13, v12);
    *(_QWORD *)v20 = L"ErrorWin32";
    v21 = 10LL;
    JsonBuilder::AddValue(
      (unsigned int)v26,
      (unsigned int)v23,
      0,
      (unsigned int)v27,
      (__int64)v20,
      246,
      4,
      (__int64)&v19);
    v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
            1);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        44LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v14);
    v15 = (unsigned int)v19;
    v16 = (int)v19 < 0;
    if ( (_DWORD)v19 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0x2E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v19);
      v15 = (unsigned int)v19;
      v16 = (int)v19 < 0;
      if ( (int)v19 > 0 )
      {
        v15 = (unsigned __int16)v19 | 0x80070000;
        v16 = 1;
      }
    }
    if ( v16 )
    {
      if ( this[12] )
        std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()((__int64)(this + 5), v15);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x330,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v15);
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
  }
  else
  {
    v17 = Microsoft::Diagnostics::EtwSession::EnableBinaryTracking((Microsoft::Diagnostics::EtwSession *)this);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v17);
  }
  std::wstring::operator=(this, (__int64)a3);
  return std::wstring::_Tidy_deallocate((__int64)a3);
}
