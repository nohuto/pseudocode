/*
 * XREFs of ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011A20C
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FAC4 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801136D0 (-ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnost.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180116FE8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VCScenarioInst@Diagnostics@.c)
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1801171E8 (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x180117390 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenar.c)
 *     ?MatchExistingModel@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVCScenarioInst@23@@Z @ 0x18011A170 (-MatchExistingModel@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?erase@?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18011A478 (-erase@-$vector@V-$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::CMatchEngine::ProcessInFlightList(
        Microsoft::Diagnostics::CMatchEngine *this,
        __int64 *a2,
        const struct Microsoft::Diagnostics::IScenarioDef **a3)
{
  const void *v5; // rax
  std::_Ref_count_base *v6; // r14
  char v7; // r13
  int v8; // ebx
  __int64 v9; // rsi
  int v10; // r12d
  __int64 v11; // rcx
  void (__fastcall *v12)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::CScenarioInst **); // rax
  __int64 v13; // rcx
  bool v14; // r13
  __int64 v15; // rax
  const struct Microsoft::Diagnostics::CScenarioInst *v17; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v18; // [rsp+30h] [rbp-20h]
  std::_Ref_count_base *v19[2]; // [rsp+38h] [rbp-18h] BYREF
  char v20; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v21; // [rsp+98h] [rbp+48h]

  v21 = a2;
  v5 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a3 + 16LL))(*a3);
  std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 1,
    (__int64)v19,
    v5);
  v6 = v19[0];
  v20 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a3 + 184LL))(*a3);
  Microsoft::Diagnostics::CMatchEngine::AgeOutExpiredScenarios(this, *a3);
  v7 = 0;
  v8 = 0;
  v9 = (__int64)(*((_QWORD *)v6 + 7) - *((_QWORD *)v6 + 6)) >> 4;
  v10 = 1;
  if ( v20 == 2 )
  {
    v8 = v9 - 1;
    v10 = -1;
    LODWORD(v9) = -1;
  }
  while ( v8 != (_DWORD)v9 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v17,
      *((_QWORD *)v6 + 6) + 16LL * v8);
    if ( Microsoft::Diagnostics::CMatchEngine::MatchExistingModel(v11, v21, (__int64)v17) )
    {
      if ( *((_BYTE *)this + 216) )
      {
        v12 = (void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::CScenarioInst **))*((_QWORD *)this + 9);
        if ( v12 )
        {
          v13 = 1LL;
LABEL_7:
          v12(v13, a3, &v17);
          goto LABEL_8;
        }
      }
      while ( 1 )
      {
LABEL_8:
        *(_OWORD *)v19 = 0LL;
        v14 = Microsoft::Diagnostics::CScenarioInst::ApplyTrigger((__int64)v17, (__int64 *)v19);
        if ( v19[1] )
          std::_Ref_count_base::_Decref(v19[1]);
        if ( !v14 )
          break;
        if ( *((_BYTE *)this + 216) )
        {
          v12 = (void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::CScenarioInst **))*((_QWORD *)this + 9);
          if ( v12 )
          {
            v13 = 2LL;
            goto LABEL_7;
          }
        }
      }
      Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(this, a3, &v17);
      v7 = 1;
      if ( (unsigned __int8)(v20 - 1) <= 1u )
      {
        if ( v18 )
          std::_Ref_count_base::_Decref(v18);
        break;
      }
    }
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    v8 += v10;
  }
  v15 = *((_QWORD *)v6 + 6);
  while ( v15 != *((_QWORD *)v6 + 7) )
  {
    if ( (unsigned __int8)(**(_BYTE **)(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 64LL) + 5) > 2u )
      v15 += 16LL;
    else
      v15 = *(_QWORD *)std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>::erase(
                         (char *)v6 + 48,
                         &v20,
                         v15);
  }
  return v7 != 0;
}
