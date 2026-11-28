/*
 * XREFs of ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@XZ @ 0x1800229C0
 * Callers:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001A38C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBK@2@V-$tuple@$$V@2@@-$_Tree_comp_alloc@V-.c)
 * Callees:
 *     ??$construct@PEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@AEAPEAU12@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@std@@QEAAXPEAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@1@AEAPEAU21@@Z @ 0x18001FAE4 (--$construct@PEAU-$_Tree_node@U-$pair@$$CBKK@std@@PEAX@std@@AEAPEAU12@@-$_Wrap_alloc@V-$allocato.c)
 *     ?allocate@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@_K@Z @ 0x180024A58 (-allocate@-$_Wrap_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBKK@std@@PEAX@std@@@std@@@std@@QEA.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Buynode0(
        __int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // [rsp+20h] [rbp-F8h]

  v3 = std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>::allocate(
         a1,
         1LL);
  try
  {
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>::construct<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> *,std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> * &>(
      a1,
      v3,
      a1);
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>::construct<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> *,std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> * &>(
      a1,
      v3 + 8,
      a1);
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>::construct<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> *,std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> * &>(
      a1,
      v3 + 16,
      a1);
  }
  catch ( ... )
  {
    v2 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Getal(a1);
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>::deallocate(
      v2,
      v3,
      1LL);
    throw;
  }
  return v3;
}
