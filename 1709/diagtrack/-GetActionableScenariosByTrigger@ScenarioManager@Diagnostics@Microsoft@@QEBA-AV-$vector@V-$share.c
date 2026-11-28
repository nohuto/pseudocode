/*
 * XREFs of ?GetActionableScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBVITriggerInst@23@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800C4C5C
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBC0C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace_back@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800BF9C4 (--$emplace_back@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$sha.c)
 *     ?CanTriggerComeFromAgent@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NPEBVITriggerDef@23@@Z @ 0x1800C2E3C (-CanTriggerComeFromAgent@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NPEBVITriggerDef@23@@.c)
 *     ?CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NPEBVITriggerDef@23@@Z @ 0x1800C2E74 (-CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NPEBVITriggerDef@23@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800CF53C (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$unordered_set@U_G.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800DF0D8 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800DF3BC (-CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenar.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetActionableScenariosByTrigger(
        __int64 a1,
        _QWORD *a2,
        _BYTE *a3,
        _QWORD **a4)
{
  _QWORD *v8; // r15
  _QWORD *i; // rbx
  _QWORD *v10; // rdi
  _QWORD *j; // rax
  __int64 v12; // rcx
  const struct Microsoft::Diagnostics::IScenarioDef *v13; // rdx
  Microsoft::Diagnostics::ScenarioStateModelDef *v14; // rax
  Microsoft::Diagnostics::ScenarioStateModelDef *v15; // rax
  __int64 FullyQualifiedName; // rax
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  Microsoft::Diagnostics::ScenarioCounterStorage *v19; // rdi
  int v20; // eax
  __int64 v22; // [rsp+38h] [rbp-89h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v23; // [rsp+40h] [rbp-81h] BYREF
  std::_Ref_count_base *v24; // [rsp+48h] [rbp-79h]
  int v25; // [rsp+50h] [rbp-71h]
  struct Microsoft::Diagnostics::ITriggerDef *v26; // [rsp+58h] [rbp-69h] BYREF
  _Mtx_t v27; // [rsp+60h] [rbp-61h] BYREF
  char v28; // [rsp+68h] [rbp-59h]
  __int64 v29; // [rsp+70h] [rbp-51h]
  _QWORD *v30; // [rsp+78h] [rbp-49h]
  _BYTE pData[32]; // [rsp+88h] [rbp-39h] BYREF
  _BYTE v32[16]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 *v33; // [rsp+B8h] [rbp-9h]
  int v34; // [rsp+C0h] [rbp-1h]
  int v35; // [rsp+C4h] [rbp+3h]
  _QWORD *v36; // [rsp+C8h] [rbp+7h]
  int v37; // [rsp+D0h] [rbp+Fh]
  int v38; // [rsp+D4h] [rbp+13h]

  v29 = -2LL;
  v30 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v27,
    (struct _Mtx_internal_imp_t *)(a1 + 144));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v25 = 1;
  v26 = (struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a3 + 72LL))(a3);
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>>>,0>>::lower_bound(
    a1 + 256,
    &v23,
    &v26);
  if ( v23 != *(const struct Microsoft::Diagnostics::IScenarioDef **)(a1 + 264) )
  {
    v8 = (_QWORD *)*((_QWORD *)v23 + 4);
    for ( i = (_QWORD *)*v8; ; i = (_QWORD *)*i )
    {
      if ( i == v8 )
        goto LABEL_28;
      v10 = i + 2;
      for ( j = *a4; j != a4[1]; j += 2 )
      {
        v12 = *j - *v10;
        if ( *j == *v10 )
          v12 = j[1] - i[3];
        if ( !v12 )
          break;
      }
      if ( j == a4[1] )
        break;
LABEL_27:
      ;
    }
    (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, _QWORD *))(**(_QWORD **)(a1 + 688) + 8LL))(
      *(_QWORD *)(a1 + 688),
      &v23,
      i + 2);
    v13 = v23;
    if ( !v23 )
    {
LABEL_25:
      if ( v24 )
        std::_Ref_count_base::_Decref(v24);
      goto LABEL_27;
    }
    if ( (a3[325] & 4) != 0 )
      goto LABEL_15;
    v14 = (Microsoft::Diagnostics::ScenarioStateModelDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v23 + 136LL))(v23);
    if ( !Microsoft::Diagnostics::ScenarioStateModelDef::CanTriggerComeFromHost(v14, v26) )
    {
LABEL_16:
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
      {
        FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3);
        if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
          FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, (LPCWSTR)FullyQualifiedName);
        LOBYTE(v22) = (a3[325] & 4) != 0;
        v33 = &v22;
        v34 = 1;
        v35 = 0;
        v36 = i + 2;
        v37 = 16;
        v38 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E58B7, v17, v18, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_25;
    }
    v13 = v23;
    if ( (a3[325] & 4) != 0 )
    {
LABEL_15:
      v15 = (Microsoft::Diagnostics::ScenarioStateModelDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v13 + 136LL))(v13);
      if ( !Microsoft::Diagnostics::ScenarioStateModelDef::CanTriggerComeFromAgent(v15, v26) )
        goto LABEL_16;
      v13 = v23;
    }
    v19 = xmmword_18026EAE8;
    if ( Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportCompleteOrFail(xmmword_18026EAE8, v13)
      || Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(v19, v23) )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>(
        a2,
        (__int64 *)&v23);
    }
    goto LABEL_25;
  }
LABEL_28:
  if ( v28 )
  {
    v20 = _Mtx_unlock(v27);
    if ( v20 )
      std::_Throw_C_error(v20);
  }
  return a2;
}
