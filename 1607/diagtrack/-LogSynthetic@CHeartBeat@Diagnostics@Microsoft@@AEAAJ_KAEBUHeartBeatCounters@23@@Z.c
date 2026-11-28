/*
 * XREFs of ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x180012758
 * Callers:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180013188 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetSyntheticEventName@CHeartBeat@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001307C (-GetSyntheticEventName@CHeartBeat@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ??0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014B9C (--0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180046D60 (-FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::CHeartBeat *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::HeartBeatCounters *a3)
{
  _QWORD *SyntheticEventName; // rax
  __int64 v6; // r9
  __int64 v7; // rdx
  _QWORD *Src; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  void **v14; // rax
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  char v19; // [rsp+28h] [rbp-E0h]
  int v20; // [rsp+28h] [rbp-E0h]
  char v21; // [rsp+30h] [rbp-D8h]
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h]
  int v24[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v26[8]; // [rsp+78h] [rbp-90h] BYREF
  int v27[40]; // [rsp+80h] [rbp-88h] BYREF
  int v28[14]; // [rsp+120h] [rbp+18h] BYREF
  _DWORD v29[2]; // [rsp+158h] [rbp+50h] BYREF
  void *v30[4]; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v31[32]; // [rsp+180h] [rbp+78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v25[1] = -2LL;
  SyntheticEventName = (_QWORD *)Microsoft::Diagnostics::CHeartBeat::GetSyntheticEventName(this, v31);
  if ( SyntheticEventName[3] >= 8uLL )
    SyntheticEventName = (_QWORD *)*SyntheticEventName;
  v21 = 1;
  v19 = 0;
  LOBYTE(v6) = 1;
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    v26,
    SyntheticEventName,
    0x800000000000LL,
    v6,
    v19,
    v21,
    a2);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(v31, v7, 0LL);
  Src = (_QWORD *)Microsoft::Diagnostics::Utils::FileTimeToPrecise8601(v29, *(_QWORD *)a3);
  if ( Src[3] >= 8uLL )
    Src = (_QWORD *)*Src;
  v22 = (__int64)L"PreviousHeartBeatTime";
  v23 = 21LL;
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( *((_WORD *)Src + v10) );
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 245, 2 * v10, Src);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(v29, v11, 0LL);
  v22 = (__int64)L"EtwDroppedCount";
  v23 = 15LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 8);
  v22 = (__int64)L"ConsumerDroppedCount";
  v23 = 20LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 8, (char *)a3 + 16);
  v22 = (__int64)L"DecodingDroppedCount";
  v23 = 20LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 60);
  v22 = (__int64)L"ThrottledDroppedCount";
  v23 = 21LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 64);
  v22 = (__int64)L"DbDroppedCount";
  v23 = 14LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 24);
  v22 = (__int64)L"EventSubStoreResetCounter";
  v23 = 25LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 32);
  v22 = (__int64)L"EventSubStoreResetSizeSum";
  v23 = 25LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 8, (char *)a3 + 40);
  v22 = (__int64)L"CriticalOverflowEntersCounter";
  v23 = 29LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 48);
  v22 = (__int64)L"EnteringCriticalOverflowDroppedCounter";
  v23 = 38LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 52);
  v22 = (__int64)L"UploaderDroppedCount";
  v23 = 20LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 56);
  v22 = (__int64)L"InvalidHttpCodeCount";
  v23 = 20LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 68);
  v22 = (__int64)L"LastInvalidHttpCode";
  v23 = 19LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 72);
  v22 = (__int64)L"MaxInUseScenarioCounter";
  v23 = 23LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 76);
  v12 = (_QWORD *)((char *)a3 + 112);
  if ( *((_QWORD *)a3 + 17) >= 8uLL )
    v12 = (_QWORD *)*v12;
  v22 = (__int64)L"LastEventSizeOffender";
  v23 = 21LL;
  v13 = -1LL;
  do
    ++v13;
  while ( *((_WORD *)v12 + v13) );
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 245, 2 * v13, v12);
  v22 = (__int64)L"SettingsHttpAttempts";
  v23 = 20LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 80);
  v22 = (__int64)L"SettingsHttpFailures";
  v23 = 20LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 84);
  v22 = (__int64)L"VortexHttpAttempts";
  v23 = 18LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 88);
  v22 = (__int64)L"EventsUploaded";
  v23 = 14LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 92);
  v22 = (__int64)L"DbCriticalDroppedCount";
  v23 = 22LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 28);
  v22 = (__int64)L"VortexHttpFailures4xx";
  v23 = 21LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 96);
  v22 = (__int64)L"VortexHttpFailures5xx";
  v23 = 21LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 100);
  v22 = (__int64)L"VortexFailuresTimeout";
  v23 = 21LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 104);
  Microsoft::Diagnostics::CCensusTaskData::CCensusTaskData((Microsoft::Diagnostics::CCensusTaskData *)v29);
  LODWORD(v25[0]) = v29[0];
  v22 = (__int64)L"CensusTaskEnabled";
  v23 = 17LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, v25);
  LODWORD(v25[0]) = v29[1];
  v22 = (__int64)L"CensusExitCode";
  v23 = 14LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, v25);
  v14 = v30;
  if ( v30[3] >= (void *)8 )
    v14 = (void **)v30[0];
  v22 = (__int64)L"CensusStartTime";
  v23 = 15LL;
  do
    ++v9;
  while ( *((_WORD *)v14 + v9) );
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 245, 2 * v9, v14);
  LOBYTE(v15) = 1;
  std::wstring::_Tidy(v30, v15, 0LL);
  v22 = (__int64)L"FullTriggerBufferDroppedCount";
  v23 = 29LL;
  JsonBuilder::AddValue((int)v27, (int)v24, 0, (int)v28, (__int64)&v22, 246, 4, (char *)a3 + 108);
  v16 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
          (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v26,
          0);
  v17 = v16;
  if ( v16 >= 0 )
    v17 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xED,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\heartbeat.cpp",
      (const char *)(unsigned int)v16,
      v20);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v26);
  return v17;
}
