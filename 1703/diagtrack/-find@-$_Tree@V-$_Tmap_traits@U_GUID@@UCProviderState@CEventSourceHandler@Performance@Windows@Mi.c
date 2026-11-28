/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18019A2C8
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18019962C (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     <none>
 */

char **__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::find(
        char **a1,
        char **a2,
        char *a3)
{
  char *v3; // rax
  char *v5; // r9
  unsigned int v6; // r10d
  char *v7; // rcx
  unsigned int v8; // r11d
  __int64 v9; // rdi
  _DWORD *v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edx
  char **result; // rax

  v3 = *a1;
  v5 = *a1;
  v6 = 0;
  v7 = (char *)*((_QWORD *)*a1 + 1);
LABEL_8:
  while ( !v7[25] )
  {
    v8 = 0;
    v9 = v7 - a3;
    v10 = a3;
    while ( *(_DWORD *)((char *)v10 + v9 + 32) >= *v10 )
    {
      if ( *(_DWORD *)((char *)v10 + v9 + 32) <= *v10 )
      {
        ++v8;
        ++v10;
        if ( v8 < 4 )
          continue;
      }
      v5 = v7;
      v7 = *(char **)v7;
      goto LABEL_8;
    }
    v7 = (char *)*((_QWORD *)v7 + 2);
  }
  if ( v5 != v3 )
  {
    v11 = v5 - a3;
    while ( 1 )
    {
      v12 = *(_DWORD *)&a3[v11 + 32];
      if ( *(_DWORD *)a3 < v12 )
        break;
      if ( *(_DWORD *)a3 <= v12 )
      {
        ++v6;
        a3 += 4;
        if ( v6 < 4 )
          continue;
      }
      goto LABEL_16;
    }
  }
  v5 = v3;
LABEL_16:
  result = a2;
  *a2 = v5;
  return result;
}
