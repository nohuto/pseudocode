/*
 * XREFs of ??$?0U?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@AEBV01@$$QEAU?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@1@@Z @ 0x180054D2C
 * Callers:
 *     ?GetThrottledProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x180055AFC (-GetThrottledProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V.c)
 * Callees:
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x180054CF0 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800552FC (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rdx
  __int64 **v6; // rax
  __int64 *i; // rcx
  __int64 v9; // rax
  __int64 j; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode(a1);
  *a1 = v4;
  try
  {
    *(_QWORD *)(v4 + 8) = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_nodes<std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_tag>(
                            a1,
                            *(_QWORD *)(*a2 + 8LL),
                            v4,
                            (char)a1);
    a1[1] = a2[1];
    v5 = (_QWORD *)*a1;
    v6 = *(__int64 ***)(*a1 + 8);
    if ( *((_BYTE *)v6 + 25) )
    {
      *v5 = v5;
      *(_QWORD *)(*a1 + 16) = *a1;
    }
    else
    {
      for ( i = *v6; !*((_BYTE *)i + 25); i = (__int64 *)*i )
        v6 = (__int64 **)i;
      *v5 = v6;
      v9 = *(_QWORD *)(*a1 + 8);
      for ( j = *(_QWORD *)(v9 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v9 = j;
      *(_QWORD *)(*a1 + 16) = v9;
    }
  }
  catch ( ... )
  {
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tidy(a1);
    throw;
  }
  return a1;
}
