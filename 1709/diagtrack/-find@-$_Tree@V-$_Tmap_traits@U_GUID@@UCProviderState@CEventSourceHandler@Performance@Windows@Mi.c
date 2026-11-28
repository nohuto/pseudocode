/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801AFCB0
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1801ACB40 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     <none>
 */

char **__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::find(
        __int64 **a1,
        char **a2,
        char *a3)
{
  __int64 *v3; // rax
  char *v5; // r10
  int v6; // ecx
  char *v7; // r9
  unsigned int v8; // r11d
  __int64 v9; // rbx
  _DWORD *v10; // rdx
  int v11; // edx
  unsigned int v12; // edx
  __int64 v13; // r9
  unsigned int v14; // r11d
  char **result; // rax

  v3 = *a1;
  v5 = (char *)v3;
  v6 = 1;
  v7 = (char *)v3[1];
  while ( !v7[25] )
  {
    v8 = 0;
    v9 = v7 - a3;
    v10 = a3;
    while ( *(_DWORD *)((char *)v10 + v9 + 32) >= *v10 )
    {
      if ( *(_DWORD *)((char *)v10 + v9 + 32) > *v10 )
      {
        v11 = 1;
        goto LABEL_9;
      }
      ++v8;
      ++v10;
      if ( v8 >= 4 )
      {
        v11 = 0;
        goto LABEL_9;
      }
    }
    v11 = -1;
LABEL_9:
    if ( v11 >= 0 )
    {
      v5 = v7;
      v7 = *(char **)v7;
    }
    else
    {
      v7 = (char *)*((_QWORD *)v7 + 2);
    }
  }
  if ( v5 == (char *)v3 )
    goto LABEL_21;
  v12 = 0;
  v13 = v5 - a3;
  while ( 1 )
  {
    v14 = *(_DWORD *)&a3[v13 + 32];
    if ( *(_DWORD *)a3 < v14 )
      break;
    if ( *(_DWORD *)a3 > v14 )
      goto LABEL_20;
    ++v12;
    a3 += 4;
    if ( v12 >= 4 )
    {
      v6 = 0;
      goto LABEL_20;
    }
  }
  v6 = -1;
LABEL_20:
  if ( v6 < 0 )
LABEL_21:
    v5 = (char *)v3;
  result = a2;
  *a2 = v5;
  return result;
}
