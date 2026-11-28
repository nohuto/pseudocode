/*
 * XREFs of ?_Splice_same@?$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@AEAV12@00_K@Z @ 0x180122FC8
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801227D0 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@.c)
 * Callees:
 *     ?_Incsize@?$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180122F90 (-_Incsize@-$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheLis.c)
 */

__int64 __fastcall std::list<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::_Splice_same(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 result; // rax
  __int64 v9; // rdx

  if ( a1 != a3 )
  {
    std::list<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::_Incsize(a1);
    --*(_QWORD *)(a3 + 8);
  }
  result = a5;
  **(_QWORD **)(a4 + 8) = a5;
  **(_QWORD **)(a5 + 8) = a2;
  **(_QWORD **)(a2 + 8) = a4;
  v9 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(a5 + 8) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a4 + 8) = v9;
  return result;
}
