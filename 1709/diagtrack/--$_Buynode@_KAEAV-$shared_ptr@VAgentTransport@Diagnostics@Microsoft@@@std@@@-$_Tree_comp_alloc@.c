/*
 * XREFs of ??$_Buynode@_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEA_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@1@@Z @ 0x18009F2C0
 * Callers:
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009FA9C (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@XZ @ 0x1800AEEE8 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@W4DataModelType@@_K@std@@JU-$less@U-$pair@.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Buynode<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport> &>(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  char *v13; // [rsp+40h] [rbp+8h]

  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Buynode0(a1);
  v6 = v5;
  v13 = (char *)v5;
  *(_WORD *)(v5 + 24) = 0;
  try
  {
    v7 = (_QWORD *)(v5 + 32);
    v8 = std::forward<unsigned __int64>(a2);
    v9 = std::forward<unsigned __int64>(v8);
    v10 = std::forward<unsigned __int64>(v9);
    if ( v7 )
    {
      v11 = std::forward<unsigned __int64>(v10);
      *v7 = *(_QWORD *)std::forward<unsigned __int64>(v11);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v7 + 1,
        a3);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v13, 1uLL, 0x38uLL);
    throw;
  }
  return v6;
}
