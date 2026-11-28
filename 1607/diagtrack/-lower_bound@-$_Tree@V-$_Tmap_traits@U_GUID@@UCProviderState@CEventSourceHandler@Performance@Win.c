/*
 * XREFs of ?lower_bound@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180143B6C
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180143520 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180143ADC (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mi.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::lower_bound(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // r9
  __int64 *v5; // rax
  unsigned int *v6; // rcx
  unsigned int v7; // r8d
  unsigned int v8; // r11d
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
LABEL_8:
  while ( !*((_BYTE *)v5 + 25) )
  {
    v6 = (unsigned int *)(v5 + 4);
    v7 = 0;
    while ( 1 )
    {
      v8 = *(unsigned int *)((char *)v6 + a3 - (_QWORD)(v5 + 4));
      if ( *v6 < v8 )
        break;
      if ( *v6 <= v8 )
      {
        ++v7;
        ++v6;
        if ( v7 < 4 )
          continue;
      }
      v3 = v5;
      v5 = (__int64 *)*v5;
      goto LABEL_8;
    }
    v5 = (__int64 *)v5[2];
  }
  result = a2;
  *a2 = v3;
  return result;
}
