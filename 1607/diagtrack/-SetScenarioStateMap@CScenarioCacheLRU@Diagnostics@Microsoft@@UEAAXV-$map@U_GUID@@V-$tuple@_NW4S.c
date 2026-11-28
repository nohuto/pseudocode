/*
 * XREFs of ?SetScenarioStateMap@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXV?$map@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@@std@@@Z @ 0x1800D1010
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18003E794 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V-$a.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180094324 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800AE02C (-_Tidy@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V-$a.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@@Z @ 0x1800AE0CC (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@s_ea_1800AE0CC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::SetScenarioStateMap(__int64 a1, __int64 **a2)
{
  unsigned int v4; // eax
  __int64 *v5; // rax
  __int64 v6; // rax
  __int64 **v7; // rdi
  __int64 *v8; // rcx
  __int64 *v9; // rcx
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v10 = a1 + 184;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 184));
  std::_Check_C_return(v4);
  v11 = 1;
  v5 = *a2;
LABEL_2:
  v6 = *v5;
  v13 = (_QWORD *)v6;
  while ( (__int64 *)v6 != *a2 )
  {
    if ( !*(_BYTE *)(v6 + 45) )
    {
      v5 = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(a2, &v12, v6);
      goto LABEL_2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++((__int64 *)&v13);
    v6 = (__int64)v13;
  }
  v7 = (__int64 **)(a1 + 168);
  if ( v7 != a2 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::clear(v7);
    v8 = *v7;
    *v7 = *a2;
    *a2 = v8;
    v9 = v7[1];
    v7[1] = a2[1];
    a2[1] = v9;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v10);
  std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Tidy(a2);
  std::_Deallocate((char *)*a2, 1uLL, 0x30uLL);
}
