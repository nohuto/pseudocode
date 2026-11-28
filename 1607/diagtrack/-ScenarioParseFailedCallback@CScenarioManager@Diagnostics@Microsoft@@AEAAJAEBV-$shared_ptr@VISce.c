/*
 * XREFs of ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKAEAUScenarioStorageState@@@Z @ 0x1800BC374
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_5c408c9bb57377be4fbd126aec386036_@@V?$allocator@H@std@@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@3@JAEAK@std@@EEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@$$QEAJAEAK@Z @ 0x1800BCF20 (-_Do_call@-$_Func_impl@V_lambda_5c408c9bb57377be4fbd126aec386036_@@V-$allocator@H@std@@JAEBV-$sh.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$emplace@AEBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$tuple@_NW4ScenarioActivityState@@@1@@Z @ 0x1800B7BBC (--$emplace@AEBU_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@@-$_Tree@V-$_Tmap_traits@U_GUID@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800BDA90 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@UL_ea_1800BDA90.c)
 *     Template_jq @ 0x1800BE774 (Template_jq.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800D033C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V-$allocator@U.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::ScenarioParseFailedCallback(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  __int64 v8; // rax
  _QWORD *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  _OWORD *v13; // rax
  const char *v14; // r9
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  _BYTE v19[24]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF

  v21 = a1;
  try
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 32LL))(*a2);
    v9 = a5;
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::find(
      a5,
      &v21,
      v8);
    if ( v21 == *v9 || *(_BYTE *)(v21 + 44) != 2 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 32LL))(*a2);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        v10,
        (__int64)&GUID_NULL,
        5u,
        0x190u,
        a3,
        3,
        (__int64)L"Failed to parse scenario.");
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 32LL))(*a2);
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::erase(
      v9,
      v11);
    v12 = *a2;
    LOWORD(v21) = 258;
    v13 = (_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::emplace<_GUID const &,std::tuple<bool,enum ScenarioActivityState>>(
      (__int64)v9,
      (__int64)v19,
      v13,
      &v21);
    ++*a4;
    if ( (Microsoft_Windows_DiagTrackEnableBits & 0x20) != 0 )
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 32LL))(*a2);
      Template_jq(v17, v16, v15, a3);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7CC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v14);
  }
  return a3;
}
