/*
 * XREFs of ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800DBFB4
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBC0C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D4038 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800D8128 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x1800D81F4 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX_ea_1800D81F4.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x1800D8664 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800D86A8 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800D8854 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x1800DB99C (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800DC8F0 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ??$emplace_back@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x18010AA78 (--$emplace_back@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(
        Microsoft::Diagnostics::MatchEngine *this,
        __int64 *a2,
        _QWORD *a3,
        const struct Microsoft::Diagnostics::IScenarioDef **a4)
{
  const void *v6; // rax
  std::_Ref_count_base *v7; // r14
  char v8; // r13
  int v9; // ebx
  __int64 v10; // rsi
  int v11; // r12d
  __int64 v12; // rcx
  void (__fastcall *v13)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **); // rax
  __int64 v14; // rcx
  bool v15; // r13
  _QWORD *v16; // r13
  __int64 v17; // rax
  __int64 v18; // rax
  const struct Microsoft::Diagnostics::ScenarioInst *v20; // [rsp+28h] [rbp-50h] BYREF
  std::_Ref_count_base *v21; // [rsp+30h] [rbp-48h]
  __int64 v22; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v23; // [rsp+40h] [rbp-38h]
  std::_Ref_count_base *v24[2]; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v25[4]; // [rsp+58h] [rbp-20h] BYREF
  char v26; // [rsp+C0h] [rbp+48h] BYREF
  __int64 *v27; // [rsp+C8h] [rbp+50h]
  _QWORD *v28; // [rsp+D0h] [rbp+58h]
  int v29; // [rsp+D8h] [rbp+60h] BYREF

  v28 = a3;
  v27 = a2;
  v6 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a4 + 16LL))(*a4);
  std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 11,
    (__int64)v24,
    v6);
  v7 = v24[0];
  v26 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a4 + 192LL))(*a4);
  Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(this, *a4);
  v8 = 0;
  v9 = 0;
  v10 = (__int64)(*((_QWORD *)v7 + 7) - *((_QWORD *)v7 + 6)) >> 4;
  v11 = 1;
  if ( v26 == 2 )
  {
    v9 = v10 - 1;
    v11 = -1;
    LODWORD(v10) = -1;
  }
  while ( v9 != (_DWORD)v10 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v20,
      (__int64 *)(*((_QWORD *)v7 + 6) + 16LL * v9));
    if ( Microsoft::Diagnostics::MatchEngine::MatchExistingModel(v12, v27, (__int64)v20) )
    {
      if ( *((_BYTE *)this + 296) )
      {
        v13 = (void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))*((_QWORD *)this + 19);
        if ( v13 )
        {
          v14 = 1LL;
LABEL_7:
          v13(v14, a4, &v20);
          goto LABEL_8;
        }
      }
      while ( 1 )
      {
LABEL_8:
        *(_OWORD *)v24 = 0LL;
        v15 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger((__int64)v20, (__int64 *)v24);
        if ( v24[1] )
          std::_Ref_count_base::_Decref(v24[1]);
        if ( !v15 )
          break;
        if ( *((_BYTE *)this + 296) )
        {
          v13 = (void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))*((_QWORD *)this + 19);
          if ( v13 )
          {
            v14 = 2LL;
            goto LABEL_7;
          }
        }
      }
      v16 = v28;
      if ( *v28 )
      {
        v29 = 1;
        std::make_shared<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>,enum wil::EventOptions>(
          &v22,
          &v29);
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v25,
          &v22);
        Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent((__int64)v20, v17);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(*v16);
        if ( v23 )
          std::_Ref_count_base::_Decref(v23);
      }
      Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(this, a4, &v20);
      v8 = 1;
      if ( (unsigned __int8)(v26 - 1) <= 1u )
      {
        if ( v21 )
          std::_Ref_count_base::_Decref(v21);
        break;
      }
    }
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    v9 += v11;
  }
  v18 = *((_QWORD *)v7 + 6);
  while ( v18 != *((_QWORD *)v7 + 7) )
  {
    if ( (unsigned __int8)(**(_BYTE **)(*(_QWORD *)(*(_QWORD *)v18 + 40LL) + 64LL) + 5) > 2u )
      v18 += 16LL;
    else
      v18 = *(_QWORD *)std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(
                         (char *)v7 + 48,
                         &v26,
                         v18);
  }
  return v8 != 0;
}
