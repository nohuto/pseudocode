/*
 * XREFs of ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801362B8
 * Callers:
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x1801268B8 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?Reset@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18012F3D4 (-Reset@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012FF08 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18006B1D0 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x18006D5EC (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x1800BEA78 (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800DC7F0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180120B1C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ??$_Eqrange@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@V12@@1@AEBU_GUID@@@Z @ 0x18013557C (--$_Eqrange@U_GUID@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180135B10 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180135E68 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x18013673C (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1801374D0 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState(
        Microsoft::Diagnostics::EtwSession *this,
        const struct Microsoft::Diagnostics::ETWForwarder ***a2,
        __int64 *a3,
        const char *a4)
{
  __int64 v7; // rcx
  void **v8; // rbx
  void *v9; // rdx
  void *v10; // rcx
  __int64 v11; // rcx
  void **v12; // rbx
  void *v13; // rdx
  void *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 *v18; // rcx
  const struct Microsoft::Diagnostics::ETWForwarder **v19; // rbx
  const struct Microsoft::Diagnostics::ETWForwarder **v20; // r15
  const struct Microsoft::Diagnostics::ETWForwarder *v21; // rdi
  void **v22; // r14
  __int64 v23; // rax
  __int64 v24; // r9
  void *v25; // rbx
  __int64 v26; // rdx
  void *v27; // rbx
  __int64 v28; // rdx
  void *v29[2]; // [rsp+38h] [rbp-48h] BYREF
  void *v30[2]; // [rsp+48h] [rbp-38h] BYREF
  void *v31[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v32[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v34; // [rsp+B0h] [rbp+30h] BYREF
  char v35; // [rsp+C8h] [rbp+48h]

  v35 = (char)a4;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      564LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  *(_OWORD *)v31 = 0LL;
  v31[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  *(_OWORD *)v30 = 0LL;
  v30[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v8 = (void **)Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger(
                  v7,
                  (__int64 *)v29,
                  *((_QWORD *)this + 4));
  if ( v31 != v8 )
  {
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(v31);
    v9 = v31[0];
    v31[0] = *v8;
    *v8 = v9;
    v10 = v31[1];
    v31[1] = v8[1];
    v8[1] = v10;
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    v29,
    &v34,
    *(_QWORD *)v29[0],
    (__int64)v29[0]);
  std::_Deallocate((char *)v29[0], 1uLL, 0x30uLL);
  v12 = (void **)Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger(
                   v11,
                   (__int64 *)v29,
                   *((_QWORD *)this + 4));
  if ( v30 != v12 )
  {
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(v30);
    v13 = v30[0];
    v30[0] = *v12;
    *v12 = v13;
    v14 = v30[1];
    v30[1] = v12[1];
    v12[1] = v14;
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    v29,
    &v34,
    *(_QWORD *)v29[0],
    (__int64)v29[0]);
  std::_Deallocate((char *)v29[0], 1uLL, 0x30uLL);
  v16 = *a3;
  v17 = a3[1];
  while ( v16 != v17 )
  {
    v18 = (__int64 *)v30;
    if ( *(_BYTE *)(*(_QWORD *)v16 + 82LL) )
      v18 = (__int64 *)v31;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
      v18,
      (__int64)v32,
      v15,
      (const void *)(*(_QWORD *)v16 + 48LL));
    v16 += 8LL;
  }
  v19 = *a2;
  v20 = a2[1];
  while ( v19 != v20 )
  {
    v21 = *v19;
    Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(this, *v19);
    v22 = v30;
    if ( *((_BYTE *)v21 + 82) )
      v22 = v31;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Eqrange<_GUID>(v22, v32, (char *)v21 + 48);
    v23 = v32[0];
    v34 = v32[0];
    v24 = v32[1];
    while ( v23 != v24 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v34);
      v23 = v34;
    }
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(v22, v29, v32[0], v24);
    ++v19;
  }
  v25 = v31[0];
  v26 = *(_QWORD *)v31[0];
  v34 = *(_QWORD *)v31[0];
  while ( (void *)v26 != v25 )
  {
    Microsoft::Diagnostics::EtwSession::StopConsumingGuid(this, (const struct _GUID *)(v26 + 28), 1);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v34);
    v26 = v34;
  }
  v27 = v30[0];
  v28 = *(_QWORD *)v30[0];
  v34 = *(_QWORD *)v30[0];
  while ( (void *)v28 != v27 )
  {
    Microsoft::Diagnostics::EtwSession::StopConsumingGuid(this, (const struct _GUID *)(v28 + 28), 0);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v34);
    v28 = v34;
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    v30,
    &v34,
    *(_QWORD *)v30[0],
    (__int64)v30[0]);
  std::_Deallocate((char *)v30[0], 1uLL, 0x30uLL);
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    v31,
    &v34,
    *(_QWORD *)v31[0],
    (__int64)v31[0]);
  std::_Deallocate((char *)v31[0], 1uLL, 0x30uLL);
}
