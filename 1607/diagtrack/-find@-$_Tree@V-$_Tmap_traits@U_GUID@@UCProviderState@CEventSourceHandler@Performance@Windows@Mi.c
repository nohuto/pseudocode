/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180143ADC
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x180142B18 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180143B6C (-lower_bound@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        unsigned int *a3)
{
  __int64 v6; // rax
  unsigned int v7; // ecx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::lower_bound(
    a1,
    &v11);
  v6 = v11;
  if ( v11 != *a1 )
  {
    v7 = 0;
    v8 = v11 + 32 - (_QWORD)a3;
    while ( 1 )
    {
      v9 = *(unsigned int *)((char *)a3 + v8);
      if ( *a3 < v9 )
        break;
      if ( *a3 <= v9 )
      {
        ++v7;
        ++a3;
        if ( v7 < 4 )
          continue;
      }
      goto LABEL_8;
    }
  }
  v6 = *a1;
LABEL_8:
  *a2 = v6;
  return a2;
}
