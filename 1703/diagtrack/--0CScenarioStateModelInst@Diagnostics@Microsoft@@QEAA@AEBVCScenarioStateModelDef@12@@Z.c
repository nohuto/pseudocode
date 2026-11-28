/*
 * XREFs of ??0CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@AEBVCScenarioStateModelDef@12@@Z @ 0x180111DEC
 * Callers:
 *     ??$make_unique@VCScenarioStateModelInst@Diagnostics@Microsoft@@AEBVCScenarioStateModelDef@23@@std@@YA?AV?$unique_ptr@VCScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@0@AEBVCScenarioStateModelDef@Diagnostics@Microsoft@@@Z @ 0x180113370 (--$make_unique@VCScenarioStateModelInst@Diagnostics@Microsoft@@AEBVCScenarioStateModelDef@23@@st.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@XZ @ 0x1801018D0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessG.c)
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@CScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011234C (-BuildObjectsNeededForTransitionsFromNewActiveState@CScenarioStateModelInst@Diagnostics@Microsof.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVCTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@XZ @ 0x180112638 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V-$ve.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::CScenarioStateModelInst *__fastcall Microsoft::Diagnostics::CScenarioStateModelInst::CScenarioStateModelInst(
        Microsoft::Diagnostics::CScenarioStateModelInst *this,
        const struct Microsoft::Diagnostics::CScenarioStateModelDef *a2)
{
  __int64 v3; // rcx

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::CTransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>,std::less<Microsoft::Diagnostics::CTransitionDef const *>,std::allocator<std::pair<Microsoft::Diagnostics::CTransitionDef const * const,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>>>,0>>::_Buyheadnode(this);
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 9) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Buyheadnode();
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 11) = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::CTransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>,std::less<Microsoft::Diagnostics::CTransitionDef const *>,std::allocator<std::pair<Microsoft::Diagnostics::CTransitionDef const * const,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>>>,0>>::_Buyheadnode(v3);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 8) = *(_QWORD *)(*(_QWORD *)this + 72LL);
  Microsoft::Diagnostics::CScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState(this);
  return this;
}
