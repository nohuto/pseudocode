/*
 * XREFs of ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAKAEAUScenarioStorageState@23@@Z @ 0x18010E12C
 * Callers:
 *     std::_Func_impl__lambda_d0836e49ecedc8a7de5e63e55b458106__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&___ptr64_long_unsigned_long_&___ptr64_::_Do_call @ 0x18010F460 (std--_Func_impl__lambda_d0836e49ecedc8a7de5e63e55b458106__std--allocator_int__long__ea_18010F460.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D2E5C (-MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@PEBG_KW4Trigge.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801098E0 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_ea_1801098E0.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@@Z @ 0x18010F7D0 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@UHashG.c)
 *     Template_jq @ 0x180110138 (Template_jq.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180123348 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::ScenarioParseFailedCallback(
        Microsoft::Diagnostics::CScenarioManager *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        unsigned int a3,
        unsigned int *a4,
        struct Microsoft::Diagnostics::ScenarioStorageState *a5)
{
  unsigned int v6; // edi
  GUID *v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  const GUID *v13; // r9
  __int64 v14; // rax
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  unsigned int v18; // [rsp+40h] [rbp-238h] BYREF
  __int64 p_Src; // [rsp+48h] [rbp-230h] BYREF
  __int64 v20; // [rsp+50h] [rbp-228h]
  __int128 v21; // [rsp+58h] [rbp-220h] BYREF
  __int64 v22; // [rsp+68h] [rbp-210h]
  GUID Src; // [rsp+70h] [rbp-208h] BYREF
  char v24[8]; // [rsp+80h] [rbp-1F8h] BYREF
  int v25[66]; // [rsp+88h] [rbp-1F0h] BYREF
  int v26[28]; // [rsp+190h] [rbp-E8h] BYREF
  char pData[32]; // [rsp+200h] [rbp-78h] BYREF
  GUID *v28; // [rsp+220h] [rbp-58h]
  int v29; // [rsp+228h] [rbp-50h]
  int v30; // [rsp+22Ch] [rbp-4Ch]
  int *v31; // [rsp+230h] [rbp-48h]
  int v32; // [rsp+238h] [rbp-40h]
  int v33; // [rsp+23Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v22 = -2LL;
  v6 = a3;
  v18 = a3;
  try
  {
    if ( a2 )
      v7 = (GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    else
      v7 = &GUID_NULL;
    Src = *v7;
    std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
      a5,
      &p_Src,
      &Src);
    v8 = p_Src;
    if ( p_Src == *((_QWORD *)a5 + 1) || *(_BYTE *)(p_Src + 32) != 2 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (__int64)v24,
        L"InvalidScenarioXML_0",
        0x800000000000LL);
      p_Src = (__int64)L"ScenarioId";
      v20 = 10LL;
      JsonBuilder::AddValue((void **)v25, &v21, 0, (__int64)v26, (char **)&p_Src, 0xFBu, 0x10u, (char *)&Src);
      p_Src = (__int64)L"ErrorCode";
      v20 = 9LL;
      JsonBuilder::AddValue((void **)v25, &v21, 0, (__int64)v26, (char **)&p_Src, 0xF7u, 4u, (char *)&v18);
      v9 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
             (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v24,
             1);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7C2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v24);
      v6 = v18;
    }
    if ( v8 != *((_QWORD *)a5 + 1) )
      std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::erase(
        a5,
        &p_Src,
        v8);
    std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
      (char *)a5 + 64,
      &p_Src,
      &Src);
    v14 = p_Src;
    if ( p_Src == *((_QWORD *)a5 + 9) )
    {
      p_Src = (__int64)&Src;
      std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
        (__int64)a5 + 64,
        (__int64)&v21,
        v12,
        (_OWORD **)&p_Src);
      v14 = v21;
    }
    *(_BYTE *)(v14 + 32) = 2;
    ++*a4;
    if ( (Microsoft_Windows_DiagTrackEnableBits & 0x20) != 0 )
      Template_jq(v11, v10, &Src, v6);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10010uLL) )
    {
      v28 = &Src;
      v29 = 16;
      v30 = 0;
      v18 = v6;
      v31 = (int *)&v18;
      v32 = 4;
      v33 = 0;
      TlgWrite(v15, &unk_1801CE8CC, v16, v13, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7D6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           (const char *)v13);
  }
  return v6;
}
