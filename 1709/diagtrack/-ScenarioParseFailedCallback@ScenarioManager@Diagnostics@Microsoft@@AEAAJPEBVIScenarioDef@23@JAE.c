/*
 * XREFs of ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAKAEAUScenarioStorageState@23@@Z @ 0x1800C9C98
 * Callers:
 *     std::_Func_impl__lambda_8593de376c38151f7862ac8dded9e1fa__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&___ptr64_long_unsigned_long_&___ptr64_::_Do_call @ 0x1800CDD60 (std--_Func_impl__lambda_8593de376c38151f7862ac8dded9e1fa__std--allocator_int__long__ea_1800CDD60.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800BF2B0 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_Hash@V-$_Uma.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@@Z @ 0x1800CE940 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagn.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800CF478 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::ScenarioParseFailedCallback(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        unsigned int a3,
        unsigned int *a4,
        struct Microsoft::Diagnostics::ScenarioStorageState *a5)
{
  unsigned int v6; // edi
  GUID *v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // r8
  const GUID *v11; // r9
  __int64 v12; // rax
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  unsigned int v16; // [rsp+40h] [rbp-2B8h] BYREF
  int v17[2]; // [rsp+48h] [rbp-2B0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-2A8h]
  _QWORD v19[3]; // [rsp+58h] [rbp-2A0h] BYREF
  GUID v20; // [rsp+70h] [rbp-288h] BYREF
  char v21[8]; // [rsp+80h] [rbp-278h] BYREF
  _BYTE v22[317]; // [rsp+88h] [rbp-270h] BYREF
  char v23; // [rsp+1C5h] [rbp-133h]
  _BYTE v24[16]; // [rsp+280h] [rbp-78h] BYREF
  char pData[32]; // [rsp+290h] [rbp-68h] BYREF
  GUID *v26; // [rsp+2B0h] [rbp-48h]
  int v27; // [rsp+2B8h] [rbp-40h]
  int v28; // [rsp+2BCh] [rbp-3Ch]
  int *v29; // [rsp+2C0h] [rbp-38h]
  int v30; // [rsp+2C8h] [rbp-30h]
  int v31; // [rsp+2CCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  v19[2] = -2LL;
  v6 = a3;
  v16 = a3;
  try
  {
    if ( a2 )
      v7 = (GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    else
      v7 = &GUID_NULL;
    v20 = *v7;
    std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
      a5,
      v17,
      &v20);
    v8 = *(_QWORD *)v17;
    if ( *(_QWORD *)v17 == *((_QWORD *)a5 + 1) || *(_BYTE *)(*(_QWORD *)v17 + 32LL) != 2 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v21,
        L"InvalidScenarioXML_0",
        0x800000000000LL,
        0LL,
        0,
        0,
        1);
      v23 |= 0x10u;
      *(_QWORD *)v17 = L"ScenarioId";
      v18 = 10LL;
      JsonBuilder::AddValue(
        (unsigned int)v22,
        (unsigned int)v19,
        0,
        (unsigned int)v24,
        (__int64)v17,
        251,
        16,
        (__int64)&v20);
      *(_QWORD *)v17 = L"ErrorCode";
      v18 = 9LL;
      JsonBuilder::AddValue(
        (unsigned int)v22,
        (unsigned int)v19,
        0,
        (unsigned int)v24,
        (__int64)v17,
        247,
        4,
        (__int64)&v16);
      v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
             1);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1961LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
      v6 = v16;
    }
    if ( v8 != *((_QWORD *)a5 + 1) )
      std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::erase(
        a5,
        v17,
        v8);
    std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
      (char *)a5 + 64,
      v17,
      &v20);
    v12 = *(_QWORD *)v17;
    if ( *(_QWORD *)v17 == *((_QWORD *)a5 + 9) )
    {
      *(_QWORD *)v17 = &v20;
      std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
        (__int64)a5 + 64,
        (__int64)v19,
        v10,
        (_OWORD **)v17);
      v12 = v19[0];
    }
    *(_BYTE *)(v12 + 32) = 2;
    ++*a4;
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v26 = &v20;
      v27 = 16;
      v28 = 0;
      v16 = v6;
      v29 = (int *)&v16;
      v30 = 4;
      v31 = 0;
      TlgWrite(v13, &unk_1801E505A, v14, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7BB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           (const char *)v11);
  }
  return v6;
}
