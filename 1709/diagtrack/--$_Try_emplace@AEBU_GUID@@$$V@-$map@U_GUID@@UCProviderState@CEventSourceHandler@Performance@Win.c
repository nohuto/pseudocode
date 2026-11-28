/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1801AD874
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1801ACB40 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801AD12C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-_ea_1801AD12C.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1801AD32C (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@M.c)
 */

__int64 __fastcall std::map<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::_Try_emplace<_GUID const &,>(
        __int64 *a1,
        __int64 a2,
        char *a3)
{
  char *v3; // rax
  __int64 v5; // rbx
  char *v7; // rdi
  int v8; // r10d
  char *v9; // r9
  __int64 v10; // r8
  _DWORD *v11; // rcx
  int v12; // ecx
  unsigned int v13; // ecx
  unsigned int *v14; // rax
  unsigned int v15; // r8d
  __int64 v16; // rax
  char *v18; // [rsp+40h] [rbp+8h] BYREF

  v3 = (char *)*a1;
  v5 = a2;
  v7 = (char *)*a1;
  v8 = -1;
  v9 = *(char **)(*a1 + 8);
  while ( !v9[25] )
  {
    a2 = 0LL;
    v10 = v9 - a3;
    v11 = a3;
    while ( *(_DWORD *)((char *)v11 + v10 + 32) >= *v11 )
    {
      if ( *(_DWORD *)((char *)v11 + v10 + 32) > *v11 )
      {
        v12 = 1;
        goto LABEL_9;
      }
      a2 = (unsigned int)(a2 + 1);
      ++v11;
      if ( (unsigned int)a2 >= 4 )
      {
        v12 = 0;
        goto LABEL_9;
      }
    }
    v12 = -1;
LABEL_9:
    if ( v12 >= 0 )
    {
      v7 = v9;
      v9 = *(char **)v9;
    }
    else
    {
      v9 = (char *)*((_QWORD *)v9 + 2);
    }
  }
  if ( v7 == v3 )
    goto LABEL_22;
  v13 = 0;
  a2 = v7 + 32 - a3;
  v14 = (unsigned int *)a3;
  while ( 1 )
  {
    v15 = *(unsigned int *)((char *)v14 + a2);
    if ( *v14 < v15 )
      break;
    if ( *v14 > v15 )
    {
      v8 = 1;
      break;
    }
    ++v13;
    ++v14;
    if ( v13 >= 4 )
    {
      v8 = 0;
      break;
    }
  }
  if ( v8 < 0 )
  {
LABEL_22:
    v18 = a3;
    v16 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
            (__int64)a1,
            a2,
            (_OWORD **)&v18);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
      a1,
      (__int64 *)&v18,
      v7,
      (unsigned int *)(v16 + 32),
      v16);
    *(_QWORD *)v5 = v18;
    *(_BYTE *)(v5 + 8) = 1;
  }
  else
  {
    *(_QWORD *)v5 = v7;
    *(_BYTE *)(v5 + 8) = 0;
  }
  return v5;
}
