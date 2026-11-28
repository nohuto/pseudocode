/*
 * XREFs of ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800A7F84
 * Callers:
 *     UtcApi_IsScenarioActive @ 0x18013E070 (UtcApi_IsScenarioActive.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_7a238c45f482731f6d6af302dac2988f_::operator() @ 0x1800A284C (_lambda_7a238c45f482731f6d6af302dac2988f_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800ABBE4 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AW4ScenarioActivityState@@AEBU_GUID@@@Z @ 0x1800C5588 (-GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA-AW4ScenarioActivityState@@AEBU_GUI.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsScenarioActive(__int64 a1, __int64 a2, const GUID *a3)
{
  const GUID *v3; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  unsigned int v8; // ebx
  char ScenarioState; // di
  _QWORD *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  GUID *v17; // [rsp+50h] [rbp-B8h] BYREF
  _Mtx_t v18[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v20[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v21[2]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v22; // [rsp+90h] [rbp-78h]
  char v23; // [rsp+A0h] [rbp-68h]
  __int64 v24; // [rsp+A8h] [rbp-60h]
  char v25; // [rsp+B0h] [rbp-58h] BYREF
  char v26; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v27[5]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v28[8]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v29[317]; // [rsp+100h] [rbp-8h] BYREF
  char v30; // [rsp+23Dh] [rbp+135h]
  _BYTE v31[16]; // [rsp+2F8h] [rbp+1F0h] BYREF
  _BYTE v32[32]; // [rsp+308h] [rbp+200h] BYREF
  __int64 v33; // [rsp+328h] [rbp+220h]
  __int64 v34; // [rsp+330h] [rbp+228h]
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v24 = -2LL;
  v3 = a3;
  v17 = (GUID *)a3;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v33 = a2;
    v34 = 16LL;
    TlgWrite(v6, &unk_1801E2FBC, v7, v3, 3u, (EVENT_DATA_DESCRIPTOR *)v32);
    v3 = v17;
  }
  v18[0] = (_Mtx_t)a2;
  v18[1] = (_Mtx_t)&v17;
  v22 = *(_OWORD *)v18;
  v23 = 1;
  v3->Data1 = 0;
  v19 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v18, a1, &v19);
  if ( LOBYTE(v18[1]) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
    {
      ScenarioState = Microsoft::Diagnostics::ScenarioManager::GetScenarioState(xmmword_18026EA98, a2);
      if ( !ScenarioState )
        v17->Data1 = 1;
      Microsoft::Diagnostics::Utils::String::StringFromGuidW(v27, a2, 0);
      LOBYTE(pData) = 0;
      LOBYTE(cData) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v28,
        L"ScenarioActiveApiState_0",
        0x400000000000LL,
        0LL,
        cData,
        pData,
        1);
      v30 |= 0x10u;
      v10 = v27;
      if ( v27[3] >= 8uLL )
        v10 = (_QWORD *)v27[0];
      v20[0] = L"ScenarioId";
      v20[1] = 10LL;
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)v10 + v11) );
      JsonBuilder::AddValue(
        (unsigned int)v29,
        (unsigned int)&v25,
        0,
        (unsigned int)v31,
        (__int64)v20,
        245,
        2 * v11,
        (__int64)v10);
      LOBYTE(v16) = ScenarioState;
      v21[0] = L"State";
      v21[1] = 5LL;
      JsonBuilder::AddValue(
        (unsigned int)v29,
        (unsigned int)&v26,
        0,
        (unsigned int)v31,
        (__int64)v21,
        246,
        1,
        (__int64)&v16);
      v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
              1);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          176LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v12);
      v8 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    else
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x9C,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
    }
  }
  else
  {
    v8 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  if ( LOBYTE(v18[1]) )
    std::recursive_timed_mutex::unlock(v18[0]);
  v23 = 0;
  lambda_7a238c45f482731f6d6af302dac2988f_::operator()();
  return v8;
}
