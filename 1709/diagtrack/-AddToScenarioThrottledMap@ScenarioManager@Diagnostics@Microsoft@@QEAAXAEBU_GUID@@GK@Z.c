/*
 * XREFs of ?AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z @ 0x1800C2AB0
 * Callers:
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18017EE2C (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800BF334 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_ea_1800BF334.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800CF478 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioManager::AddToScenarioThrottledMap(
        const struct _GUID **this,
        const struct _GUID *a2,
        unsigned __int16 a3,
        int a4)
{
  __int64 v7; // r8
  const struct _GUID *v8; // rax
  const struct _GUID *v9; // rdx
  int v10; // eax
  int v11; // eax
  char v12; // [rsp+28h] [rbp-E0h]
  char v13; // [rsp+30h] [rbp-D8h]
  const struct _GUID *v14; // [rsp+48h] [rbp-C0h] BYREF
  _Mtx_t v15; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h]
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v18[4]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v19[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v20[504]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v21[16]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v18[2] = -2LL;
  LODWORD(v17) = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (struct _Mtx_internal_imp_t *)(this + 115));
  std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
    this + 125,
    &v14,
    a2);
  v8 = v14;
  if ( v14 == this[126] )
  {
    v14 = a2;
    std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      (__int64)(this + 125),
      (__int64)v18,
      v7,
      (_OWORD **)&v14);
    v8 = (const struct _GUID *)v18[0];
  }
  v9 = *(const struct _GUID **)&v8[2].Data1;
  _bittestandset64((__int64 *)&v9, a3);
  *(_QWORD *)&v8[2].Data1 = v9;
  v14 = v9;
  if ( (_BYTE)v16 )
  {
    v10 = _Mtx_unlock(v15);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  v13 = 0;
  v12 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v19,
    L"ScenarioManager_ProviderKeywordConsumerDropThrottled_0",
    0x800000000000LL,
    0LL,
    v12,
    v13);
  v15 = (_Mtx_t)L"ProviderId";
  v16 = 10LL;
  JsonBuilder::AddValue((unsigned int)v20, (unsigned int)v18, 0, (unsigned int)v21, (__int64)&v15, 251, 16, (__int64)a2);
  v15 = (_Mtx_t)L"Keyword";
  v16 = 7LL;
  JsonBuilder::AddValue(
    (unsigned int)v20,
    (unsigned int)v18,
    0,
    (unsigned int)v21,
    (__int64)&v15,
    246,
    8,
    (__int64)&v14);
  v15 = (_Mtx_t)L"ConsumerDropThreshold";
  v16 = 21LL;
  JsonBuilder::AddValue(
    (unsigned int)v20,
    (unsigned int)v18,
    0,
    (unsigned int)v21,
    (__int64)&v15,
    246,
    4,
    (__int64)&v17);
  v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
          1);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4255LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v11);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
}
