/*
 * XREFs of ?IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x180119F18
 * Callers:
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x180117390 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenar.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800668F0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x180069C88 (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?ReportScenarioThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800E12A0 (-ReportScenarioThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CMatchEngine::IncrementScenarioCompletionThrottleCounter(
        Microsoft::Diagnostics::CMatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const void *v4; // rax
  __int64 v5; // rax
  Microsoft::Diagnostics::CUsageAnalyzer *v6; // rbx
  const struct _GUID *v7; // rax
  char *Src; // rax
  __int64 v9; // rax
  char *v10; // rcx
  __int64 v11; // rax
  _OWORD *v12; // rax
  __int64 v13; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h]
  __int128 v15; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-A0h]
  void **v17; // [rsp+78h] [rbp-90h] BYREF
  int v18[66]; // [rsp+80h] [rbp-88h] BYREF
  int v19[28]; // [rsp+188h] [rbp+80h] BYREF

  v16 = -2LL;
  v4 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 3,
    (__int64)&v13,
    v4);
  v5 = v13;
  ++*(_DWORD *)(v13 + 44);
  if ( *(_DWORD *)(v5 + 44) == *((_DWORD *)this + 24) )
  {
    v6 = xmmword_18024C568;
    v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioThrottled(v6, v7);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v17,
      L"MatchEngine_ScenarioCompletionThrottled_0",
      0x800000000000LL,
      0,
      0,
      0,
      0);
    v17 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    v13 = (__int64)L"ScenarioId";
    v14 = 10LL;
    Src = (char *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    JsonBuilder::AddValue((void **)v18, &v15, 0, (__int64)v19, (char **)&v13, 0xFBu, 0x10u, Src);
    v9 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 32LL))(a2);
    v10 = (char *)v9;
    if ( *(_QWORD *)(v9 + 24) >= 8uLL )
      v10 = *(char **)v9;
    v13 = (__int64)L"ScenarioName";
    v14 = 12LL;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&v10[2 * v11] );
    JsonBuilder::AddValue((void **)v18, &v15, 0, (__int64)v19, (char **)&v13, 0xF5u, 2 * v11, v10);
    v13 = (__int64)L"MaxHourlyCompletionsSetting";
    v14 = 27LL;
    JsonBuilder::AddValue((void **)v18, &v15, 0, (__int64)v19, (char **)&v13, 0xF6u, 4u, (char *)this + 96);
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v17,
      1);
    v12 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    std::vector<_GUID>::emplace_back<_GUID const &>((const void **)this + 6, v12);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v17);
  }
}
