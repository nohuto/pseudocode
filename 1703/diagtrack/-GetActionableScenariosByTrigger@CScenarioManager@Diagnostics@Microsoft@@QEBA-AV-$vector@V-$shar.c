/*
 * XREFs of ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBVITriggerDef@23@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18003B138
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FAC4 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??R?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@QEBA_NAEBQEBVITriggerDef@Diagnostics@Microsoft@@0@Z @ 0x180076A20 (--R-$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefR.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$emplace_back@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x180109964 (--$emplace_back@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$sha.c)
 *     ?CanScenarioEscalateByAnyType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18011C818 (-CanScenarioEscalateByAnyType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenario.c)
 *     ?CanScenarioReportByAnyType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18011C9C8 (-CanScenarioReportByAnyType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDe.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD **a4)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  _QWORD *i; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v15; // rcx
  _QWORD *v16; // rdi
  _QWORD *v17; // rbx
  _QWORD *v18; // r8
  _QWORD *j; // rax
  __int64 v20; // rcx
  Microsoft::Diagnostics::CScenarioCounterStorage *v21; // r14
  struct Microsoft::Diagnostics::IScenarioDef *v22; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v23; // [rsp+38h] [rbp-18h]
  _Mtx_t v24; // [rsp+40h] [rbp-10h] BYREF
  char v25; // [rsp+48h] [rbp-8h]
  __int64 v26; // [rsp+80h] [rbp+30h] BYREF
  _QWORD *v27; // [rsp+88h] [rbp+38h]

  v27 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v24,
    (struct _Mtx_internal_imp_t *)(a1 + 152));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v26 = a3;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 24LL))(a3);
  v9 = 2 * (v8 & *(_QWORD *)(a1 + 312));
  for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 288) + 16 * (v8 & *(_QWORD *)(a1 + 312))); ; i = (_QWORD *)*i )
  {
    v11 = *(_QWORD **)(a1 + 272);
    v12 = *(_QWORD *)(a1 + 288);
    if ( *(_QWORD **)(v12 + 8 * v9) != v11 )
      v11 = **(_QWORD ***)(v12 + 8 * v9 + 8);
    if ( i == v11 )
      goto LABEL_5;
    if ( !(unsigned __int8)std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>::operator()(
                             v12,
                             i + 2,
                             &v26) )
      break;
  }
  if ( (unsigned __int8)std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>::operator()(
                          v15,
                          &v26,
                          i + 2) )
LABEL_5:
    i = *(_QWORD **)(a1 + 272);
  if ( i != *(_QWORD **)(a1 + 272) )
  {
    v16 = (_QWORD *)i[4];
    v17 = v16;
    while ( 1 )
    {
      v16 = (_QWORD *)*v16;
      if ( v16 == v17 )
        break;
      v18 = v16 + 2;
      for ( j = *a4; j != a4[1]; j += 2 )
      {
        v20 = *j - *v18;
        if ( *j == *v18 )
          v20 = j[1] - v16[3];
        if ( !v20 )
          break;
      }
      if ( j == a4[1] )
      {
        (*(void (__fastcall **)(_QWORD, struct Microsoft::Diagnostics::IScenarioDef **))(**(_QWORD **)(a1 + 560) + 8LL))(
          *(_QWORD *)(a1 + 560),
          &v22);
        v21 = xmmword_18024C518;
        if ( v22
          && (Microsoft::Diagnostics::CScenarioCounterStorage::CanScenarioReportByAnyType(xmmword_18024C518, v22)
           || Microsoft::Diagnostics::CScenarioCounterStorage::CanScenarioEscalateByAnyType(v21, v22)) )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>(
            a2,
            &v22);
        }
        if ( v23 )
          std::_Ref_count_base::_Decref(v23);
      }
    }
  }
  if ( v25 )
  {
    v13 = _Mtx_unlock(v24);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
  return a2;
}
