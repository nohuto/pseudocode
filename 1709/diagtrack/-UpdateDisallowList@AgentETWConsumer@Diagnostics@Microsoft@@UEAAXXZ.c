/*
 * XREFs of ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18012FC90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x18003A80C (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x18006D5EC (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x18011F52C (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180120B1C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18012C610 (--$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x180130270 (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180136594 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18017DBBC (-GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V-.c)
 *     ??1?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x18018919C (--1-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *i; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // r8
  const char *v10; // r9
  int v11; // eax
  void *v12[2]; // [rsp+38h] [rbp-60h] BYREF
  _Mtx_t v13; // [rsp+48h] [rbp-50h] BYREF
  char v14; // [rsp+50h] [rbp-48h]
  __int128 v15; // [rsp+58h] [rbp-40h] BYREF
  __int64 v16; // [rsp+68h] [rbp-30h]
  __int128 v17; // [rsp+70h] [rbp-28h] BYREF
  __int64 v18; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v20; // [rsp+A0h] [rbp+8h] BYREF

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v13,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 992));
    v17 = 0LL;
    v18 = 0LL;
    v2 = (__int64 *)*((_QWORD *)this + 138);
    v3 = *v2;
    v20 = *v2;
    while ( (__int64 *)v3 != v2 )
    {
      v15 = *(_OWORD *)(v3 + 28);
      std::vector<_GUID>::emplace_back<_GUID const &>((__int64)&v17, &v15);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v20);
      v3 = v20;
    }
    Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders((char *)this + 8000, v12);
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>,void>(
      (const void **)&v17,
      &v20,
      *((char **)&v17 + 1),
      *(char **)v12[0],
      (char *)v12[0]);
    v4 = (_QWORD *)*((_QWORD *)&v17 + 1);
    v5 = (_QWORD *)v17;
    std::_Sort_unchecked1<_GUID *,__int64,LessGuid>(
      v17,
      *((char **)&v17 + 1),
      (__int64)(*((_QWORD *)&v17 + 1) - v17) >> 4,
      (__int64)&v20);
    if ( v5 != v4 )
    {
      for ( i = v5 + 2; i != v4; i += 2 )
      {
        v7 = *v5 - *i;
        if ( *v5 == *i )
          v7 = v5[1] - i[1];
        if ( !v7 )
        {
          while ( 1 )
          {
            i += 2;
            if ( i == v4 )
              break;
            v8 = *v5 - *i;
            if ( *v5 == *i )
              v8 = v5[1] - i[1];
            if ( v8 )
            {
              v5 += 2;
              *(_OWORD *)v5 = *(_OWORD *)i;
            }
          }
          v9 = v5 + 2;
          goto LABEL_19;
        }
        v5 = i;
      }
    }
    v9 = v4;
LABEL_19:
    std::vector<_GUID>::erase(&v17, &v20, v9, v4);
    v15 = v17;
    v16 = v18;
    v17 = 0LL;
    v18 = 0LL;
    Microsoft::Diagnostics::EtwSession::SetDisallowList((char *)this + 280, &v15);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
      v12,
      &v20,
      *(_QWORD *)v12[0],
      (__int64)v12[0]);
    std::_Deallocate((char *)v12[0], 1uLL, 0x30uLL);
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(&v17);
    if ( v14 )
    {
      v11 = _Mtx_unlock(v13);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x389,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v10);
  }
}
