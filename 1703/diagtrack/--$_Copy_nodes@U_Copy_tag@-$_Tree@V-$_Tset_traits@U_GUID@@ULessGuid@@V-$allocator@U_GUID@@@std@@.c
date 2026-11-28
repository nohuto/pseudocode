/*
 * XREFs of ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x180054CF0
 * Callers:
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x180054CF0 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@.c)
 *     ??$?0U?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@AEBV01@$$QEAU?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@1@@Z @ 0x180054D2C (--$-0U-$_Wrap_alloc@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@@-$_Tree@V-$_Tset_t.c)
 * Callees:
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x180054CF0 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@.c)
 *     ??$_Buynode@AEAU_GUID@@@?$_Tree_comp_alloc@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEAU_GUID@@@Z @ 0x180172D4C (--$_Buynode@AEAU_GUID@@@-$_Tree_comp_alloc@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUI.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_nodes<std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_tag>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v5; // rsi
  __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]

  v5 = *a1;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v7 = std::_Tree_comp_alloc<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Buynode<_GUID &>(
           a1,
           a2 + 28);
    *(_QWORD *)(v7 + 8) = a3;
    *(_BYTE *)(v7 + 24) = *(_BYTE *)(a2 + 24);
    if ( *(_BYTE *)(v5 + 25) )
      v5 = v7;
    try
    {
      LOBYTE(v8) = a4;
      *(_QWORD *)v7 = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_nodes<std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_tag>(
                        a1,
                        *(_QWORD *)a2,
                        v7,
                        v8,
                        v5,
                        -2LL);
      LOBYTE(v9) = a4;
      *(_QWORD *)(v7 + 16) = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_nodes<std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_tag>(
                               a1,
                               *(_QWORD *)(a2 + 16),
                               v7,
                               v9,
                               v10,
                               v12);
    }
    catch ( ... )
    {
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Erase(a1, v11);
      throw;
    }
  }
  return v5;
}
