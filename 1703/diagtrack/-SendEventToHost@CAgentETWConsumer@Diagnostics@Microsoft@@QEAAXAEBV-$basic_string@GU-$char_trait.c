/*
 * XREFs of ?SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@0@Z @ 0x18015B9E0
 * Callers:
 *     ?LogAgentSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@Z @ 0x1800D5314 (-LogAgentSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IncreaseDroppedOnSocketCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D24D0 (-IncreaseDroppedOnSocketCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseEventsForwardedToHostCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D25C8 (-IncreaseEventsForwardedToHostCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@@Z @ 0x1801047A0 (-SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV-$vector.c)
 *     ??$emplace_back@PEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAX$$QEAPEBXAEAK@Z @ 0x18015952C (--$emplace_back@PEBXAEAK@-$vector@U-$pair@PEBXK@std@@V-$allocator@U-$pair@PEBXK@std@@@2@@std@@QE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAgentETWConsumer::SendEventToHost(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        char *a5)
{
  char *v9; // rdi
  char *Src; // rcx
  __int64 v11; // rax
  const WCHAR *v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  int v15; // eax
  const char *v16; // r9
  int v17; // [rsp+40h] [rbp-178h] BYREF
  int v18[3]; // [rsp+44h] [rbp-174h] BYREF
  int v19[4]; // [rsp+50h] [rbp-168h] BYREF
  void *v20[2]; // [rsp+60h] [rbp-158h] BYREF
  __int64 v21; // [rsp+70h] [rbp-148h]
  __int64 v22; // [rsp+78h] [rbp-140h] BYREF
  __int64 v23; // [rsp+80h] [rbp-138h] BYREF
  __int128 v24; // [rsp+88h] [rbp-130h] BYREF
  __int128 v25; // [rsp+98h] [rbp-120h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-110h] BYREF
  __int64 v27[2]; // [rsp+B8h] [rbp-100h] BYREF
  __int64 v28[2]; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v29[2]; // [rsp+D8h] [rbp-E0h] BYREF
  __int64 v30[3]; // [rsp+E8h] [rbp-D0h] BYREF
  __int128 v31; // [rsp+100h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+110h] [rbp-A8h] BYREF
  __int128 v33; // [rsp+120h] [rbp-98h] BYREF
  __int128 v34; // [rsp+130h] [rbp-88h] BYREF
  __int128 v35; // [rsp+140h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+150h] [rbp-68h] BYREF
  _BYTE v37[16]; // [rsp+170h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v30[2] = -2LL;
  v9 = a5;
  try
  {
    *(_QWORD *)&v24 = L"a";
    *((_QWORD *)&v24 + 1) = 1LL;
    *(_QWORD *)v19 = a4;
    v19[2] = 0;
    v31 = *(_OWORD *)v19;
    JsonBuilder::find<>((__int64 *)a4, &v26, (__int64)&v31, &v24);
    if ( !DWORD2(v26) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2BD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)0xD);
    *(_QWORD *)&v25 = L"ext";
    *((_QWORD *)&v25 + 1) = 3LL;
    JsonBuilder::find<>((__int64 *)a4, &v32, (__int64)&v26, &v25);
    v27[0] = (__int64)L"container";
    v27[1] = 9LL;
    JsonBuilder::AddValue((void **)a4, v19, 0, (__int64)&v32, (char **)v27, 0xFFu, 0, 0LL);
    Src = (char *)(a1 + 728);
    v28[0] = (__int64)L"localId";
    v28[1] = 7LL;
    if ( *(_QWORD *)(a1 + 752) >= 8uLL )
      Src = *(char **)Src;
    JsonBuilder::AddValue((void **)a4, &v33, 0, (__int64)v19, (char **)v28, 0xF5u, 2 * *(_QWORD *)(a1 + 744), Src);
    if ( *((_QWORD *)a5 + 3) >= 8uLL )
      v9 = *(char **)a5;
    v29[0] = (__int64)L"osVer";
    v29[1] = 5LL;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&v9[2 * v11] );
    JsonBuilder::AddValue((void **)a4, &v34, 0, (__int64)v19, (char **)v29, 0xF5u, 2 * v11, v9);
    v30[0] = (__int64)L"type";
    v30[1] = 4LL;
    JsonBuilder::AddValue((void **)a4, &v35, 0, (__int64)v19, (char **)v30, 0xF6u, 4u, (char *)(a1 + 7480));
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v12 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v12);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D317F, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C598 + 1, 0LL, 0LL) )
    {
      v17 = 72;
      v18[0] = 4 * *(_DWORD *)(a4 + 8);
      *(_OWORD *)v20 = 0LL;
      v21 = 0LL;
      v22 = a3;
      std::vector<std::pair<void const *,unsigned long>>::emplace_back<void const *,unsigned long &>(
        (__int64)v20,
        &v22,
        &v17);
      v23 = *(_QWORD *)a4;
      std::vector<std::pair<void const *,unsigned long>>::emplace_back<void const *,unsigned long &>(
        (__int64)v20,
        &v23,
        v18);
      v15 = Microsoft::Diagnostics::CAgentTransport::SendAgentMessage(
              *((Microsoft::Diagnostics::CAgentTransport **)*(&xmmword_18024C598 + 1) + 17),
              4,
              (__int64 *)v20);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x2E2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnSocketCounter(xmmword_18024C538);
      }
      Microsoft::Diagnostics::CHeartBeat::IncreaseEventsForwardedToHostCounter(xmmword_18024C538);
      if ( v20[0] )
        std::_Deallocate((char *)v20[0], (signed __int64)(v21 - (unsigned __int64)v20[0]) >> 4, 0x10uLL);
    }
    else
    {
      Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnSocketCounter(xmmword_18024C538);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2ED,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v16);
  }
}
