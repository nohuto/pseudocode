/*
 * XREFs of ??1?$map@PEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x1800D1590
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst_::_1_::dtor$1 @ 0x1800D152A (_Microsoft--Diagnostics--ScenarioStateModelInst--ScenarioStateModelInst_--_1_--dtor$1.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800D2508 (-erase@-$_Tree@V-$_Tmap_traits@PEBVTransitionDef@Diagnostics@Microsoft@@V-$vector@U-$pair@_NPEAV.c)
 */

void __fastcall std::map<Microsoft::Diagnostics::TransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>::~map<Microsoft::Diagnostics::TransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::TransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>,std::less<Microsoft::Diagnostics::TransitionDef const *>,std::allocator<std::pair<Microsoft::Diagnostics::TransitionDef const * const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x40uLL);
}
