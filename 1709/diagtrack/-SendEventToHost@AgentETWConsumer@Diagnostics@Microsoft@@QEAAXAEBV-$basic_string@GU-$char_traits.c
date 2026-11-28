/*
 * XREFs of ?SendEventToHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@0@Z @ 0x18012F500
 * Callers:
 *     ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18003B854 (-PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticE.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18012D404 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$emplace_back@PEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAX$$QEAPEBXAEAK@Z @ 0x1800AD324 (--$emplace_back@PEBXAEAK@-$vector@U-$pair@PEBXK@std@@V-$allocator@U-$pair@PEBXK@std@@@2@@std@@QE.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@@Z @ 0x1800AE9CC (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV-$vector@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?IncreaseDroppedOnSocketCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015CCFC (-IncreaseDroppedOnSocketCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015CDF4 (-IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::SendEventToHost(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 v9; // rdi
  _QWORD *v10; // rcx
  __int64 v11; // rax
  const WCHAR *v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  int v15; // eax
  const char *v16; // r9
  int v17; // [rsp+40h] [rbp-178h] BYREF
  int v18[3]; // [rsp+44h] [rbp-174h] BYREF
  __int128 v19; // [rsp+50h] [rbp-168h] BYREF
  void *v20; // [rsp+60h] [rbp-158h] BYREF
  __int128 v21; // [rsp+68h] [rbp-150h]
  __int64 v22; // [rsp+78h] [rbp-140h] BYREF
  __int64 v23; // [rsp+80h] [rbp-138h] BYREF
  _QWORD v24[2]; // [rsp+88h] [rbp-130h] BYREF
  _QWORD v25[2]; // [rsp+98h] [rbp-120h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-110h] BYREF
  _QWORD v27[2]; // [rsp+B8h] [rbp-100h] BYREF
  _QWORD v28[2]; // [rsp+C8h] [rbp-F0h] BYREF
  _QWORD v29[2]; // [rsp+D8h] [rbp-E0h] BYREF
  _QWORD v30[3]; // [rsp+E8h] [rbp-D0h] BYREF
  __int128 v31; // [rsp+100h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+110h] [rbp-A8h] BYREF
  char v33; // [rsp+120h] [rbp-98h] BYREF
  char v34; // [rsp+130h] [rbp-88h] BYREF
  char v35; // [rsp+140h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+150h] [rbp-68h] BYREF
  _BYTE v37[16]; // [rsp+170h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v30[2] = -2LL;
  v9 = (__int64)a5;
  try
  {
    v24[0] = L"a";
    v24[1] = 1LL;
    *(_QWORD *)&v19 = a4;
    DWORD2(v19) = 0;
    v31 = v19;
    JsonBuilder::find<>(a4, &v26, (__int64)&v31, (__int64)v24);
    if ( !DWORD2(v26) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2EB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)0xD);
    v25[0] = L"ext";
    v25[1] = 3LL;
    JsonBuilder::find<>(a4, &v32, (__int64)&v26, (__int64)v25);
    v27[0] = L"container";
    v27[1] = 9LL;
    JsonBuilder::AddValue(a4, (unsigned int)&v19, 0, (unsigned int)&v32, (__int64)v27, 255, 0, 0LL);
    v10 = a1 + 154;
    v28[0] = L"localId";
    v28[1] = 7LL;
    if ( a1[157] >= 8uLL )
      v10 = (_QWORD *)*v10;
    JsonBuilder::AddValue(a4, (unsigned int)&v33, 0, (unsigned int)&v19, (__int64)v28, 245, 2 * a1[156], (__int64)v10);
    if ( (unsigned __int64)a5[3] >= 8 )
      v9 = *a5;
    v29[0] = L"osVer";
    v29[1] = 5LL;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)(v9 + 2 * v11) );
    JsonBuilder::AddValue(a4, (unsigned int)&v34, 0, (unsigned int)&v19, (__int64)v29, 245, 2 * v11, v9);
    v30[0] = L"type";
    v30[1] = 4LL;
    JsonBuilder::AddValue(a4, (unsigned int)&v35, 0, (unsigned int)&v19, (__int64)v30, 246, 4, (__int64)(a1 + 998));
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8001uLL) )
    {
      v12 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v12);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA01B, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB78, 0LL, 0LL) )
    {
      v17 = 72;
      v18[0] = 4 * *(_DWORD *)(a4 + 8);
      v20 = 0LL;
      v21 = 0LL;
      v22 = a3;
      std::vector<std::pair<void const *,unsigned long>>::emplace_back<void const *,unsigned long &>(&v20, &v22, &v17);
      v23 = *(_QWORD *)a4;
      std::vector<std::pair<void const *,unsigned long>>::emplace_back<void const *,unsigned long &>(&v20, &v23, v18);
      v15 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(
              *(Microsoft::Diagnostics::AgentTransport **)(xmmword_18026EB78 + 136),
              4,
              (__int64 *)&v20);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          784LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnSocketCounter(xmmword_18026EB08);
      }
      Microsoft::Diagnostics::HeartBeat::IncreaseEventsForwardedToHostCounter(xmmword_18026EB08);
      if ( v20 )
        std::_Deallocate((char *)v20, (__int64)(*((_QWORD *)&v21 + 1) - (_QWORD)v20) >> 4, 0x10uLL);
    }
    else
    {
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnSocketCounter(xmmword_18026EB08);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x31B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v16);
  }
}
