/*
 * XREFs of ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180003CD4
 * Callers:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004BA0 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800020CC (-FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ??0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002534 (--0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsSevilleHeartBeat@CHeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800037B0 (-IsSevilleHeartBeat@CHeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x180003B10 (-GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetSyntheticEventName@CHeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180004A4C (-GetSyntheticEventName@CHeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::CHeartBeat *this,
        FILETIME *a2,
        unsigned __int64 *a3)
{
  Microsoft::Diagnostics::CHeartBeat *v5; // rdi
  Microsoft::Diagnostics::CHeartBeat *v6; // rcx
  char v7; // si
  _QWORD *SyntheticEventName; // rax
  __int64 v9; // r9
  _QWORD *Src; // rax
  __int64 v11; // r14
  __int64 v12; // rcx
  FILETIME *v13; // rax
  __int64 v14; // rcx
  Microsoft::Diagnostics::CHeartBeat *v15; // rcx
  void **v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  const char *v19; // r9
  __int64 result; // rax
  int v21; // [rsp+20h] [rbp-258h]
  __int64 v22; // [rsp+40h] [rbp-238h] BYREF
  __int64 v23; // [rsp+48h] [rbp-230h]
  int v24[4]; // [rsp+50h] [rbp-228h] BYREF
  int FlagsField; // [rsp+60h] [rbp-218h] BYREF
  __int64 v26; // [rsp+68h] [rbp-210h]
  void **v27; // [rsp+70h] [rbp-208h] BYREF
  int v28[4]; // [rsp+78h] [rbp-200h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-1F0h]
  char v30; // [rsp+B8h] [rbp-1C0h]
  char v31; // [rsp+170h] [rbp-108h]
  int v32[28]; // [rsp+180h] [rbp-F8h] BYREF
  _DWORD v33[2]; // [rsp+1F0h] [rbp-88h] BYREF
  void *v34[4]; // [rsp+1F8h] [rbp-80h] BYREF
  _BYTE v35[32]; // [rsp+218h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v26 = -2LL;
  v5 = this;
  try
  {
    if ( *((_QWORD *)this + 3) >= 8uLL )
      this = *(Microsoft::Diagnostics::CHeartBeat **)this;
    if ( !(unsigned int)_o__wcsicmp(this, L"Aria")
      || (*((_QWORD *)v5 + 3) >= 8uLL ? (v6 = *(Microsoft::Diagnostics::CHeartBeat **)v5) : (v6 = v5),
          !(unsigned int)_o__wcsicmp(v6, L"Agent")
       || (v7 = 1, Microsoft::Diagnostics::CHeartBeat::IsSevilleHeartBeat(v5))) )
    {
      v7 = 0;
    }
    SyntheticEventName = (_QWORD *)Microsoft::Diagnostics::CHeartBeat::GetSyntheticEventName(v5, v35);
    if ( SyntheticEventName[3] >= 8uLL )
      SyntheticEventName = (_QWORD *)*SyntheticEventName;
    LOBYTE(v9) = 1;
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      &v27,
      SyntheticEventName,
      0x800000000000LL,
      v9,
      0,
      v7,
      0);
    v27 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    std::wstring::_Tidy_deallocate_only(v35);
    *a3 = v29;
    Src = (_QWORD *)Microsoft::Diagnostics::Utils::Time::FileTimeToPrecise8601((__int64)v33, *a2);
    if ( Src[3] >= 8uLL )
      Src = (_QWORD *)*Src;
    v22 = (__int64)L"PreviousHeartBeatTime";
    v23 = 21LL;
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( *((_WORD *)Src + v12) );
    JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 245, 2 * v12, Src);
    std::wstring::_Tidy_deallocate_only(v33);
    v22 = (__int64)L"HeartBeatSequenceNumber";
    v23 = 23LL;
    JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[1]);
    if ( (*((_BYTE *)v5 + 32) & 1) != 0 )
    {
      v22 = (__int64)L"EtwDroppedCount";
      v23 = 15LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[2]);
      v22 = (__int64)L"EtwDroppedBufferCount";
      v23 = 21LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[2].dwHighDateTime);
      v22 = (__int64)L"ConsumerDroppedCount";
      v23 = 20LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 8, &a2[3]);
      v22 = (__int64)L"DecodingDroppedCount";
      v23 = 20LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[4]);
      v22 = (__int64)L"ThrottledDroppedCount";
      v23 = 21LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[4].dwHighDateTime);
      v22 = (__int64)L"FullTriggerBufferDroppedCount";
      v23 = 29LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[5]);
      v22 = (__int64)L"CriticalDataThrottleDroppedCount";
      v23 = 32LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[5].dwHighDateTime);
    }
    if ( (*((_BYTE *)v5 + 32) & 2) != 0 )
    {
      v22 = (__int64)L"UploaderDroppedCount";
      v23 = 20LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[6]);
      v22 = (__int64)L"InvalidHttpCodeCount";
      v23 = 20LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[6].dwHighDateTime);
      v22 = (__int64)L"LastInvalidHttpCode";
      v23 = 19LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[7]);
      v13 = a2 + 20;
      if ( *(_QWORD *)&a2[23] >= 8uLL )
        v13 = (FILETIME *)*v13;
      v22 = (__int64)L"LastEventSizeOffender";
      v23 = 21LL;
      v14 = -1LL;
      do
        ++v14;
      while ( *((_WORD *)&v13->dwLowDateTime + v14) );
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 245, 2 * v14, v13);
      v22 = (__int64)L"SettingsHttpAttempts";
      v23 = 20LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[7].dwHighDateTime);
      v22 = (__int64)L"SettingsHttpFailures";
      v23 = 20LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[8]);
      v22 = (__int64)L"VortexHttpAttempts";
      v23 = 18LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[8].dwHighDateTime);
      v22 = (__int64)L"EventsUploaded";
      v23 = 14LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[10].dwHighDateTime);
      v22 = (__int64)L"VortexHttpFailures4xx";
      v23 = 21LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[9]);
      v22 = (__int64)L"VortexHttpFailures5xx";
      v23 = 21LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[9].dwHighDateTime);
      v22 = (__int64)L"VortexFailuresTimeout";
      v23 = 21LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[10]);
    }
    if ( (*((_BYTE *)v5 + 32) & 4) != 0 )
    {
      v22 = (__int64)L"MaxInUseScenarioCounter";
      v23 = 23LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[11]);
    }
    if ( (*((_BYTE *)v5 + 32) & 8) != 0 )
    {
      v22 = (__int64)L"DbDroppedCount";
      v23 = 14LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[12]);
      v22 = (__int64)L"EventSubStoreResetCounter";
      v23 = 25LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[13]);
      v22 = (__int64)L"EventSubStoreResetSizeSum";
      v23 = 25LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 8, &a2[14]);
      v22 = (__int64)L"CriticalOverflowEntersCounter";
      v23 = 29LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[15]);
      v22 = (__int64)L"EnteringCriticalOverflowDroppedCounter";
      v23 = 38LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[15].dwHighDateTime);
      v22 = (__int64)L"DbCriticalDroppedCount";
      v23 = 22LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[12].dwHighDateTime);
      v22 = (__int64)L"CriticalDataDbDroppedCount";
      v23 = 26LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[16]);
    }
    if ( (*((_BYTE *)v5 + 32) & 0x20) != 0 )
    {
      v22 = (__int64)L"MaxActiveAgentConnectionCount";
      v23 = 29LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[18]);
      v22 = (__int64)L"AgentConnectionErrorsCount";
      v23 = 26LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[17]);
      v22 = (__int64)L"LastAgentConnectionError";
      v23 = 24LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[17].dwHighDateTime);
      FlagsField = Microsoft::Diagnostics::CHeartBeat::GenerateFlagsField(v15);
      v22 = (__int64)L"Flags";
      v23 = 5LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &FlagsField);
    }
    if ( (*((_BYTE *)v5 + 32) & 0x40) != 0 )
    {
      v22 = (__int64)L"SocketDroppedCount";
      v23 = 18LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[18].dwHighDateTime);
      v22 = (__int64)L"EventsForwardedToHost";
      v23 = 21LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[19]);
      v22 = (__int64)L"HostConnectionTimeoutsCount";
      v23 = 27LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[19].dwHighDateTime);
      v22 = (__int64)L"HostConnectionErrorsCount";
      v23 = 25LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[17]);
      v22 = (__int64)L"LastHostConnectionError";
      v23 = 23LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &a2[17].dwHighDateTime);
    }
    if ( (*((_BYTE *)v5 + 32) & 0x10) != 0 )
    {
      Microsoft::Diagnostics::CCensusTaskData::CCensusTaskData((Microsoft::Diagnostics::CCensusTaskData *)v33);
      FlagsField = v33[0];
      v22 = (__int64)L"CensusTaskEnabled";
      v23 = 17LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &FlagsField);
      FlagsField = v33[1];
      v22 = (__int64)L"CensusExitCode";
      v23 = 14LL;
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 246, 4, &FlagsField);
      v16 = v34;
      if ( v34[3] >= (void *)8 )
        v16 = (void **)v34[0];
      v22 = (__int64)L"CensusStartTime";
      v23 = 15LL;
      do
        ++v11;
      while ( *((_WORD *)v16 + v11) );
      JsonBuilder::AddValue((int)v28, (int)v24, 0, (int)v32, (__int64)&v22, 245, 2 * v11, v16);
      std::wstring::_Tidy_deallocate_only(v34);
    }
    if ( Microsoft::Diagnostics::CHeartBeat::IsSevilleHeartBeat(v5) )
    {
      v31 = 1;
      v30 = 1;
    }
    v17 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v27,
            1);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x211,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\heartbeat.cpp",
        (const char *)(unsigned int)v17,
        v21);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v27);
      result = v18;
    }
    else
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v27);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x215,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\heartbeat.cpp",
                           v19);
  }
  return result;
}
