/*
 * XREFs of ?IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800DB750
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800D8854 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x18003A80C (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800D805C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180168BAC (-ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MatchEngine::IncrementScenarioCompletionThrottleCounter(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const void *v4; // rax
  const wchar_t *v5; // rax
  Microsoft::Diagnostics::UsageAnalyzer *v6; // rbx
  const struct _GUID *v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _OWORD *v11; // rax
  char v12; // [rsp+28h] [rbp-E0h]
  char v13; // [rsp+30h] [rbp-D8h]
  const wchar_t *v14; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h]
  _BYTE v16[16]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h]
  _BYTE v18[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v19[504]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v20[16]; // [rsp+278h] [rbp+170h] BYREF

  v17 = -2LL;
  v4 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 13,
    (__int64)&v14,
    v4);
  v5 = v14;
  ++*((_DWORD *)v14 + 11);
  if ( *((_DWORD *)v5 + 11) == *((_DWORD *)this + 44) )
  {
    v6 = xmmword_18026EB38;
    v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioThrottled(v6, v7);
    v13 = 0;
    v12 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v18,
      L"MatchEngine_ScenarioCompletionThrottled_0",
      0x800000000000LL,
      0LL,
      v12,
      v13);
    v14 = L"ScenarioId";
    v15 = 10LL;
    v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    JsonBuilder::AddValue((unsigned int)v19, (unsigned int)v16, 0, (unsigned int)v20, (__int64)&v14, 251, 16, v8);
    v9 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 32LL))(a2);
    if ( v9[3] >= 8uLL )
      v9 = (_QWORD *)*v9;
    v14 = L"ScenarioName";
    v15 = 12LL;
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)v9 + v10) );
    JsonBuilder::AddValue(
      (unsigned int)v19,
      (unsigned int)v16,
      0,
      (unsigned int)v20,
      (__int64)&v14,
      245,
      2 * v10,
      (__int64)v9);
    v14 = L"MaxHourlyCompletionsSetting";
    v15 = 27LL;
    JsonBuilder::AddValue(
      (unsigned int)v19,
      (unsigned int)v16,
      0,
      (unsigned int)v20,
      (__int64)&v14,
      246,
      4,
      (__int64)this + 176);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
      1);
    v11 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    std::vector<_GUID>::emplace_back<_GUID const &>((__int64)this + 128, v11);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
  }
}
