/*
 * XREFs of ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18015D300
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C19C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18015BFFC (-FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015C4AC (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015C8F0 (-GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18015D2D8 (-IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017349C (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::LogSynthetic(
        Microsoft::Diagnostics::HeartBeat *this,
        FILETIME *a2,
        unsigned __int64 *a3)
{
  Microsoft::Diagnostics::HeartBeat *v5; // rdi
  const wchar_t *v6; // rcx
  char v7; // si
  _QWORD *SyntheticEventName; // rax
  wchar_t *v9; // rax
  __int64 v10; // r15
  __int64 v11; // rcx
  FILETIME *v12; // rax
  __int64 v13; // rcx
  Microsoft::Diagnostics::HeartBeat *v14; // rcx
  _QWORD *v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  const char *v18; // r9
  __int64 result; // rax
  int v20[2]; // [rsp+40h] [rbp-2D8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-2D0h]
  __int128 v22; // [rsp+50h] [rbp-2C8h] BYREF
  int FlagsField; // [rsp+60h] [rbp-2B8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-2B0h]
  _DWORD v25[2]; // [rsp+70h] [rbp-2A8h] BYREF
  _QWORD v26[5]; // [rsp+78h] [rbp-2A0h] BYREF
  _BYTE v27[8]; // [rsp+A0h] [rbp-278h] BYREF
  __int64 v28[4]; // [rsp+A8h] [rbp-270h] BYREF
  char v29; // [rsp+CFh] [rbp-249h]
  char v30; // [rsp+298h] [rbp-80h]
  _BYTE v31[16]; // [rsp+2A0h] [rbp-78h] BYREF
  _BYTE v32[32]; // [rsp+2B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v24 = -2LL;
  v5 = this;
  try
  {
    if ( *((_QWORD *)this + 3) >= 8uLL )
      this = *(Microsoft::Diagnostics::HeartBeat **)this;
    if ( !_o__wcsicmp((const wchar_t *)this, L"Aria") )
      goto LABEL_9;
    v6 = (const wchar_t *)v5;
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v6 = *(const wchar_t **)v5;
    if ( !_o__wcsicmp(v6, L"Agent") || (v7 = 1, Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(v5)) )
LABEL_9:
      v7 = 0;
    SyntheticEventName = (_QWORD *)Microsoft::Diagnostics::HeartBeat::GetSyntheticEventName(v5, (__int64)v32);
    if ( SyntheticEventName[3] >= 8uLL )
      SyntheticEventName = (_QWORD *)*SyntheticEventName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v27,
      (__int64)SyntheticEventName,
      0x800000000000LL,
      1,
      0,
      v7);
    std::wstring::_Tidy_deallocate((__int64)v32);
    *a3 = v28[3];
    v9 = Microsoft::Diagnostics::Utils::Time::FileTimeToPrecise8601((wchar_t *)v25, *a2);
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(wchar_t **)v9;
    *(_QWORD *)v20 = L"PreviousHeartBeatTime";
    v21 = 21LL;
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( v9[v11] );
    JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 245, 2 * v11, (__int64)v9);
    std::wstring::_Tidy_deallocate((__int64)v25);
    *(_QWORD *)v20 = L"HeartBeatSequenceNumber";
    v21 = 23LL;
    JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[1]);
    if ( (*((_BYTE *)v5 + 32) & 1) != 0 )
    {
      *(_QWORD *)v20 = L"EtwDroppedCount";
      v21 = 15LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[2]);
      *(_QWORD *)v20 = L"EtwDroppedBufferCount";
      v21 = 21LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[2].dwHighDateTime);
      *(_QWORD *)v20 = L"ConsumerDroppedCount";
      v21 = 20LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 8, (__int64)&a2[3]);
      *(_QWORD *)v20 = L"DecodingDroppedCount";
      v21 = 20LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[4]);
      *(_QWORD *)v20 = L"ThrottledDroppedCount";
      v21 = 21LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[4].dwHighDateTime);
      *(_QWORD *)v20 = L"FullTriggerBufferDroppedCount";
      v21 = 29LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[5]);
      *(_QWORD *)v20 = L"CriticalDataThrottleDroppedCount";
      v21 = 32LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[5].dwHighDateTime);
    }
    if ( (*((_BYTE *)v5 + 32) & 2) != 0 )
    {
      *(_QWORD *)v20 = L"UploaderDroppedCount";
      v21 = 20LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[8]);
      *(_QWORD *)v20 = L"InvalidHttpCodeCount";
      v21 = 20LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[10]);
      *(_QWORD *)v20 = L"LastInvalidHttpCode";
      v21 = 19LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[11]);
      v12 = a2 + 23;
      if ( *(_QWORD *)&a2[26] >= 8uLL )
        v12 = (FILETIME *)*v12;
      *(_QWORD *)v20 = L"LastEventSizeOffender";
      v21 = 21LL;
      v13 = -1LL;
      do
        ++v13;
      while ( *((_WORD *)&v12->dwLowDateTime + v13) );
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 245, 2 * v13, (__int64)v12);
      *(_QWORD *)v20 = L"SettingsHttpAttempts";
      v21 = 20LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[8].dwHighDateTime);
      *(_QWORD *)v20 = L"SettingsHttpFailures";
      v21 = 20LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[9]);
      *(_QWORD *)v20 = L"VortexHttpAttempts";
      v21 = 18LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[9].dwHighDateTime);
      *(_QWORD *)v20 = L"EventsUploaded";
      v21 = 14LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[6]);
      *(_QWORD *)v20 = L"VortexHttpFailures4xx";
      v21 = 21LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[12].dwHighDateTime);
      *(_QWORD *)v20 = L"VortexHttpFailures5xx";
      v21 = 21LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[13]);
      *(_QWORD *)v20 = L"VortexFailuresTimeout";
      v21 = 21LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[10].dwHighDateTime);
      *(_QWORD *)v20 = L"VortexHttpResponsesWithDroppedEvents";
      v21 = 36LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[11].dwHighDateTime);
      *(_QWORD *)v20 = L"VortexHttpResponseFailures";
      v21 = 26LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[12]);
      *(_QWORD *)v20 = L"CompressedBytesUploaded";
      v21 = 23LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 8, (__int64)&a2[7]);
    }
    if ( (*((_BYTE *)v5 + 32) & 4) != 0 )
    {
      *(_QWORD *)v20 = L"MaxInUseScenarioCounter";
      v21 = 23LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[14]);
    }
    if ( (*((_BYTE *)v5 + 32) & 8) != 0 )
    {
      *(_QWORD *)v20 = L"DbDroppedCount";
      v21 = 14LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[15]);
      *(_QWORD *)v20 = L"EventSubStoreResetCounter";
      v21 = 25LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[16]);
      *(_QWORD *)v20 = L"EventSubStoreResetSizeSum";
      v21 = 25LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 8, (__int64)&a2[17]);
      *(_QWORD *)v20 = L"CriticalOverflowEntersCounter";
      v21 = 29LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[18]);
      *(_QWORD *)v20 = L"EnteringCriticalOverflowDroppedCounter";
      v21 = 38LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[18].dwHighDateTime);
      *(_QWORD *)v20 = L"DbCriticalDroppedCount";
      v21 = 22LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[15].dwHighDateTime);
      *(_QWORD *)v20 = L"CriticalDataDbDroppedCount";
      v21 = 26LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[19]);
    }
    if ( (*((_BYTE *)v5 + 32) & 0x20) != 0 )
    {
      *(_QWORD *)v20 = L"MaxActiveAgentConnectionCount";
      v21 = 29LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[21]);
      *(_QWORD *)v20 = L"AgentConnectionErrorsCount";
      v21 = 26LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[20]);
      *(_QWORD *)v20 = L"LastAgentConnectionError";
      v21 = 24LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[20].dwHighDateTime);
      FlagsField = Microsoft::Diagnostics::HeartBeat::GenerateFlagsField(v14);
      *(_QWORD *)v20 = L"Flags";
      v21 = 5LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&FlagsField);
    }
    if ( (*((_BYTE *)v5 + 32) & 0x40) != 0 )
    {
      *(_QWORD *)v20 = L"SocketDroppedCount";
      v21 = 18LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[21].dwHighDateTime);
      *(_QWORD *)v20 = L"EventsForwardedToHost";
      v21 = 21LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[22]);
      *(_QWORD *)v20 = L"HostConnectionTimeoutsCount";
      v21 = 27LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[22].dwHighDateTime);
      *(_QWORD *)v20 = L"HostConnectionErrorsCount";
      v21 = 25LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[20]);
      *(_QWORD *)v20 = L"LastHostConnectionError";
      v21 = 23LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&a2[20].dwHighDateTime);
    }
    if ( (*((_BYTE *)v5 + 32) & 0x10) != 0 )
    {
      Microsoft::Diagnostics::CensusTaskData::CensusTaskData((Microsoft::Diagnostics::CensusTaskData *)v25);
      FlagsField = v25[0];
      *(_QWORD *)v20 = L"CensusTaskEnabled";
      v21 = 17LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&FlagsField);
      FlagsField = v25[1];
      *(_QWORD *)v20 = L"CensusExitCode";
      v21 = 14LL;
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 246, 4, (__int64)&FlagsField);
      v15 = v26;
      if ( v26[3] >= 8uLL )
        v15 = (_QWORD *)v26[0];
      *(_QWORD *)v20 = L"CensusStartTime";
      v21 = 15LL;
      do
        ++v10;
      while ( *((_WORD *)v15 + v10) );
      JsonBuilder::AddValue(v28, &v22, 0, (__int64)v31, (__int64)v20, 245, 2 * v10, (__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v26);
    }
    if ( Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(v5) )
    {
      v30 = 1;
      v29 = 1;
    }
    v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v27,
            1);
    v17 = v16;
    if ( v16 >= 0 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v27);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x213,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v27);
      result = v17;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x217,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
                           v18);
  }
  return result;
}
