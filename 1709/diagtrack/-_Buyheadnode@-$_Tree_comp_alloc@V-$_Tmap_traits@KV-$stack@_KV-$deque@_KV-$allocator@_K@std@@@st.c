/*
 * XREFs of ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@XZ @ 0x180022800
 * Callers:
 *     ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180023070 (-_Construct@-$_Tree_comp_alloc@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@.c)
 * Callees:
 *     ??$construct@PEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@AEAPEAU12@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@std@@QEAAXPEAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@1@AEAPEAU21@@Z @ 0x18001FAE4 (--$construct@PEAU-$_Tree_node@U-$pair@$$CBKK@std@@PEAX@std@@AEAPEAU12@@-$_Wrap_alloc@V-$allocato.c)
 *     ?allocate@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@_K@Z @ 0x180024A7C (-allocate@-$_Wrap_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocat.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Buyheadnode(
        __int64 a1)
{
  __int64 v2; // rax
  __int64 v3[21]; // [rsp+20h] [rbp-A8h] BYREF

  v3[19] = -2LL;
  v3[1] = a1;
  v3[2] = a1;
  v3[3] = a1;
  v3[0] = std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::stack<unsigned __int64>>,void *>>>::allocate(
            a1,
            1LL);
  try
  {
    v3[4] = v3[0];
    v3[7] = v3[0];
    v3[5] = a1;
    v3[6] = a1;
    v3[8] = a1;
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>::construct<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> *,std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> * &>(
      a1,
      v3[0],
      (__int64)v3);
    v3[9] = v3[0] + 8;
    v3[12] = v3[0] + 8;
    v3[10] = a1;
    v3[11] = a1;
    v3[13] = a1;
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>::construct<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> *,std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> * &>(
      a1,
      v3[0] + 8,
      (__int64)v3);
    v3[14] = v3[0] + 16;
    v3[17] = v3[0] + 16;
    v3[15] = a1;
    v3[16] = a1;
    v3[18] = a1;
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>::construct<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> *,std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> * &>(
      a1,
      v3[0] + 16,
      (__int64)v3);
  }
  catch ( ... )
  {
    v2 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Getal(a1);
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::stack<unsigned __int64>>,void *>>>::deallocate(
      v2,
      v3[0],
      1LL);
    throw;
  }
  *(_BYTE *)(v3[0] + 24) = 1;
  *(_BYTE *)(v3[0] + 25) = 1;
  return v3[0];
}
