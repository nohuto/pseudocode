/*
 * XREFs of ?IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800C91F0
 * Callers:
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7264 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800C6DA4 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ?push_back@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x1800C9D30 (-push_back@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CMatchEngine::IncrementScenarioCompletionThrottleCounter(
        Microsoft::Diagnostics::CMatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const void *v4; // rax
  __int64 v5; // rax
  char *Src; // rax
  __int64 v7; // rax
  char *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v15; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h]
  _BYTE v17[8]; // [rsp+78h] [rbp-90h] BYREF
  int v18[40]; // [rsp+80h] [rbp-88h] BYREF
  int v19[14]; // [rsp+120h] [rbp+18h] BYREF

  v16 = -2LL;
  v4 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 32LL))(a2);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 3,
    (__int64)&v12,
    v4);
  v5 = v12;
  ++*(_DWORD *)(v12 + 44);
  if ( *(_DWORD *)(v5 + 44) == *((_DWORD *)this + 24) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)v17,
      (__int64)L"MatchEngine_ScenarioCompletionThrottled_0",
      0x800000000000LL,
      0,
      0,
      0,
      *(_QWORD *)&SystemTimeAsFileTime);
    v12 = (__int64)L"ScenarioId";
    v13 = 10LL;
    Src = (char *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 32LL))(a2);
    JsonBuilder::AddValue((void **)v18, &v15, 0, (__int64)v19, (char **)&v12, 0xFBu, 0x10u, Src);
    v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 48LL))(a2);
    v8 = (char *)v7;
    if ( *(_QWORD *)(v7 + 24) >= 8uLL )
      v8 = *(char **)v7;
    v12 = (__int64)L"ScenarioName";
    v13 = 12LL;
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&v8[2 * v9] );
    JsonBuilder::AddValue((void **)v18, &v15, 0, (__int64)v19, (char **)&v12, 0xF5u, 2 * v9, v8);
    v12 = (__int64)L"MaxHourlyCompletionsSetting";
    v13 = 27LL;
    JsonBuilder::AddValue((void **)v18, &v15, 0, (__int64)v19, (char **)&v12, 0xF6u, 4u, (char *)this + 96);
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v17,
      1);
    v10 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 32LL))(a2);
    std::vector<_GUID>::push_back((char *)this + 48, v10);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
      (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v17,
      v11);
  }
}
