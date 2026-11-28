/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAPEBVCTransitionDef@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVCTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAPEBVCTransitionDef@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180112B14
 * Callers:
 *     ??$_Try_emplace@PEBVCTransitionDef@Diagnostics@Microsoft@@$$V@?$map@PEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVCTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAPEBVCTransitionDef@Diagnostics@Microsoft@@@Z @ 0x18011142C (--$_Try_emplace@PEBVCTransitionDef@Diagnostics@Microsoft@@$$V@-$map@PEBVCTransitionDef@Diagnosti.c)
 *     ??$_Try_emplace@_K$$V@?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEA_K@Z @ 0x180112FCC (--$_Try_emplace@_K$$V@-$map@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMat.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@XZ @ 0x1800E143C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::CTransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>,std::less<Microsoft::Diagnostics::CTransitionDef const *>,std::allocator<std::pair<Microsoft::Diagnostics::CTransitionDef const * const,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::CTransitionDef const * &&>,std::tuple<>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD **a3)
{
  char *result; // rax

  result = std::_Tree_comp_alloc<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (char *)-32LL )
    {
      *((_QWORD *)result + 4) = **a3;
      *((_QWORD *)result + 5) = 0LL;
      *((_QWORD *)result + 6) = 0LL;
      *((_QWORD *)result + 7) = 0LL;
    }
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x40uLL);
    throw;
  }
  return result;
}
