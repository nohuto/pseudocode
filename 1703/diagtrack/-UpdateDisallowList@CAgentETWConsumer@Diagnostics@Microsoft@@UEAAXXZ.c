/*
 * XREFs of ?UpdateDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18015CC40
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180054E18 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?GetThrottledProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x180055AFC (-GetThrottledProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x180069C00 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@@.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x180069C50 (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x180069C88 (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18006E114 (--$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180070528 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ?SetDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18015BE10 (-SetDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAV-$vector@U_GUID@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CAgentETWConsumer::UpdateDisallowList(
        Microsoft::Diagnostics::CAgentETWConsumer *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *i; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  void *v9; // r8
  int v10; // eax
  const char *v11; // r9
  int v12; // eax
  void *v13[2]; // [rsp+38h] [rbp-50h] BYREF
  _Mtx_t v14; // [rsp+48h] [rbp-40h] BYREF
  char v15; // [rsp+50h] [rbp-38h]
  __int128 v16; // [rsp+58h] [rbp-30h] BYREF
  void *v17[2]; // [rsp+68h] [rbp-20h] BYREF
  __int64 v18; // [rsp+78h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v20; // [rsp+90h] [rbp+8h] BYREF

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v14,
      (Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 576));
    *(_OWORD *)v17 = 0LL;
    v18 = 0LL;
    v2 = (__int64 *)*((_QWORD *)this + 86);
    v3 = *v2;
    v20 = *v2;
    while ( (__int64 *)v3 != v2 )
    {
      v16 = *(_OWORD *)(v3 + 28);
      std::vector<_GUID>::emplace_back<_GUID const &>((const void **)v17, &v16);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v20);
      v3 = v20;
    }
    Microsoft::Diagnostics::CThrottleMonitor::GetThrottledProviders((__int64)this + 7496, (__int64 *)v13);
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>>(
      (const void **)v17,
      &v20,
      (char *)v17[1],
      *(char **)v13[0],
      (char *)v13[0]);
    v4 = v17[1];
    v5 = v17[0];
    std::_Sort_unchecked1<_GUID *,__int64,LessGuid>(
      v17[0],
      (__int64)v17[1],
      ((char *)v17[1] - (char *)v17[0]) >> 4,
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
    std::vector<_GUID>::erase((__int64)v17, &v20, v9, v4);
    v10 = Microsoft::Diagnostics::CAgentETWConsumer::SetDisallowList((__int64)this - 8, (__int64)v17);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x489,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)(unsigned int)v10);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
      (_QWORD **)v13,
      &v20,
      *(_QWORD **)v13[0],
      (_QWORD *)v13[0]);
    std::_Deallocate((char *)v13[0], 1uLL, 0x30uLL);
    if ( v17[0] )
      std::_Deallocate((char *)v17[0], (signed __int64)(v18 - (unsigned __int64)v17[0]) >> 4, 0x10uLL);
    if ( v15 )
    {
      v12 = _Mtx_unlock(v14);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x48B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v11);
  }
}
