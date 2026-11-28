/*
 * XREFs of ??1CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F6350
 * Callers:
 *     ??1?$unique_ptr@VCScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800F6238 (--1-$unique_ptr@VCScenarioStateModelInst@Diagnostics@Microsoft@@U-$default_delete@VCScenarioStat.c)
 *     ??1CScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F62B8 (--1CScenarioInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801133DC (--0CScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVCTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800FB3E4 (-erase@-$_Tree@V-$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V-$vector@U-$pair@_NPEA.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800FBC5C (-erase@-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@U.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@2@0@Z @ 0x180121410 (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@W4DataModelType@@_K@std@@JU-$less@U-$pair@W4DataModelType.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioStateModelInst::~CScenarioStateModelInst(
        Microsoft::Diagnostics::CScenarioStateModelInst *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rsi
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 20);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 18);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = *((_QWORD *)this + 13);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 14);
    while ( v4 != v5 )
    {
      std::wstring::_Tidy_deallocate_only(v4 + 8);
      v4 += 40LL;
    }
    std::_Deallocate(*((char **)this + 13), (*((_QWORD *)this + 15) - *((_QWORD *)this + 13)) / 40LL, 0x28uLL);
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::erase(
    (char *)this + 88,
    &v6,
    **((_QWORD **)this + 11),
    *((_QWORD *)this + 11));
  std::_Deallocate(*((char **)this + 11), 1uLL, 0x40uLL);
  std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::erase(
    (char *)this + 72,
    &v6,
    **((_QWORD **)this + 9),
    *((_QWORD *)this + 9));
  std::_Deallocate(*((char **)this + 9), 1uLL, 0x38uLL);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::CTransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>,std::less<Microsoft::Diagnostics::CTransitionDef const *>,std::allocator<std::pair<Microsoft::Diagnostics::CTransitionDef const * const,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>>>,0>>::erase(
    (char *)this + 48,
    &v6,
    **((_QWORD **)this + 6),
    *((_QWORD *)this + 6));
  std::_Deallocate(*((char **)this + 6), 1uLL, 0x40uLL);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>>::_Tidy((char *)this + 24);
}
