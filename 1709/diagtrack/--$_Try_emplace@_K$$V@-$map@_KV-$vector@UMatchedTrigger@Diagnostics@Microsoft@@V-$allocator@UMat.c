/*
 * XREFs of ??$_Try_emplace@_K$$V@?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEA_K@Z @ 0x1800D0948
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D1760 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 * Callees:
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEA_K@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEA_K@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800CF854 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEA_K@2@V-$tuple@$$V@2@@-$_Tree_comp_alloc.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@@Z @ 0x1800CFFD0 (--$_Insert_hint@AEAU-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@U.c)
 *     ??$forward_as_tuple@_K@std@@YA?AV?$tuple@$$QEA_K@0@$$QEA_K@Z @ 0x1800D1330 (--$forward_as_tuple@_K@std@@YA-AV-$tuple@$$QEA_K@0@$$QEA_K@Z.c)
 */

__int64 __fastcall std::map<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>>::_Try_emplace<unsigned __int64,>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v5; // rbx
  __int64 *v6; // r9
  __int64 v7; // rax
  _QWORD **v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  char v13; // [rsp+58h] [rbp+20h] BYREF

  v5 = (_QWORD *)*a1;
  v6 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( (unsigned __int64)v6[4] >= *a3 )
    {
      v5 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  if ( v5 == (_QWORD *)*a1 || *a3 < v5[4] )
  {
    v7 = std::forward<unsigned __int64>((__int64)a3);
    v8 = (_QWORD **)std::forward_as_tuple<unsigned __int64>(&v13, v7);
    v10 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<unsigned __int64 &&>,std::tuple<>>(
            (__int64)a1,
            v9,
            v8);
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Insert_hint<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>> &,std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>,void *> *>(
      a1,
      &v12,
      v5,
      (unsigned __int64 *)(v10 + 32),
      v10);
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v5;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
