/*
 * XREFs of ?DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C78F8
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000A4E0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18000A428 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180021110 (-GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetTriggerBufferSize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18007D254 (-GetTriggerBufferSize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$?4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@1@@Z @ 0x18007D3FC (--$-4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Mi.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CMatchEngine::DrainEventsOnShutdown(Microsoft::Diagnostics::CMatchEngine *this)
{
  ULONGLONG TickCount64; // rdi
  int v3; // eax
  __int64 *NextMatchEngineTrigger; // rax
  int v5; // eax
  __int64 v6; // rdx
  const GUID *v7; // r8
  const GUID *v8; // r9
  char v9; // [rsp+48h] [rbp-C0h] BYREF
  int v10; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 Src; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-B0h] BYREF
  std::_Ref_count_base *v13; // [rsp+60h] [rbp-A8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::ITrigger *v15; // [rsp+70h] [rbp-98h] BYREF
  std::_Ref_count_base *v16; // [rsp+78h] [rbp-90h]
  _QWORD v17[2]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v18; // [rsp+90h] [rbp-78h] BYREF
  _BYTE pData[8]; // [rsp+A8h] [rbp-60h] BYREF
  int v20[6]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 *p_Src; // [rsp+C8h] [rbp-40h]
  __int64 v22; // [rsp+D0h] [rbp-38h]
  int *v23; // [rsp+D8h] [rbp-30h]
  __int64 v24; // [rsp+E0h] [rbp-28h]
  char *v25; // [rsp+E8h] [rbp-20h]
  __int64 v26; // [rsp+F0h] [rbp-18h]
  _QWORD *v27; // [rsp+F8h] [rbp-10h]
  __int64 v28; // [rsp+100h] [rbp-8h]
  char *v29; // [rsp+108h] [rbp+0h]
  __int64 v30; // [rsp+110h] [rbp+8h]
  int v31[14]; // [rsp+150h] [rbp+48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v17[1] = -2LL;
  v10 = 0;
  TickCount64 = GetTickCount64();
  Src = 0LL;
  v9 = 0;
  Microsoft::Diagnostics::CTriggerListener::GetNextMatchEngineTrigger(qword_1801CEFB8, (__int64)&v15);
  while ( v15 )
  {
    v3 = Microsoft::Diagnostics::CMatchEngine::ProcessEvent((__int64)this, &v15);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x327,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v3);
    ++v10;
    if ( *((_QWORD *)this + 11) && GetTickCount64() - TickCount64 > *((_QWORD *)this + 11) && (v10 & 0xF) == 0 )
    {
      Src = Microsoft::Diagnostics::CTriggerBuffer::GetTriggerBufferSize((Microsoft::Diagnostics::CTriggerBuffer *)(qword_1801CEFB8 + 104));
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)pData,
        (__int64)L"MatchEngine_TimeoutFlushingBuffers",
        0x800000000000LL,
        0,
        0,
        0,
        *(_QWORD *)&SystemTimeAsFileTime);
      v12 = (__int64)L"RemainingEvents";
      v13 = (std::_Ref_count_base *)15;
      JsonBuilder::AddValue((void **)v20, &v18, 0, (__int64)v31, (char **)&v12, 0xF6u, 8u, (char *)&Src);
      v12 = (__int64)L"EventsProcessedDuringDrain";
      v13 = (std::_Ref_count_base *)26;
      JsonBuilder::AddValue((void **)v20, &v18, 0, (__int64)v31, (char **)&v12, 0xF6u, 4u, (char *)&v10);
      v5 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
             (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)pData,
             1);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x33E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
          (const char *)(unsigned int)v5);
      v9 = 1;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
        (Microsoft::Diagnostics::CAsimovSyntheticEvent *)pData,
        v6);
      break;
    }
    NextMatchEngineTrigger = (__int64 *)Microsoft::Diagnostics::CTriggerListener::GetNextMatchEngineTrigger(
                                          qword_1801CEFB8,
                                          (__int64)&v12);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
      &v15,
      NextMatchEngineTrigger);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
  }
  v17[0] = GetTickCount64() - TickCount64;
  if ( (unsigned int)hProvider > 3 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    p_Src = &Src;
    v22 = 8LL;
    v23 = &v10;
    v24 = 4LL;
    v25 = (char *)this + 88;
    v26 = 8LL;
    v27 = v17;
    v28 = 8LL;
    v29 = &v9;
    v30 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F8F8, v7, v8, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
}
