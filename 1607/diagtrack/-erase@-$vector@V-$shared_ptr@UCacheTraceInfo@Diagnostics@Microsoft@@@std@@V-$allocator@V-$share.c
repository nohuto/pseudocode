/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800F3ACC
 * Callers:
 *     ?RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@_K@Z @ 0x1800F319C (-RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@2@0@Z @ 0x1800030B4 (-_Destroy@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ??$?4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@1@@Z @ 0x18007D3FC (--$-4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Mi.c)
 */

std::_Ref_count_base ***__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::erase(
        std::_Ref_count_base ***a1,
        std::_Ref_count_base ***a2,
        std::_Ref_count_base **a3,
        __int64 *a4)
{
  __int64 *v4; // rdi
  std::_Ref_count_base **v5; // rbx
  std::_Ref_count_base **v8; // r8
  __int64 *v9; // rbp
  std::_Ref_count_base ***result; // rax

  v4 = a4;
  v5 = a3;
  if ( a3 == *a1 )
  {
    v8 = a1[1];
    if ( a4 == (__int64 *)v8 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Destroy((__int64)a1, *a1, v8);
      a1[1] = *a1;
LABEL_8:
      v5 = a3;
      goto LABEL_9;
    }
  }
  if ( v5 != (std::_Ref_count_base **)a4 )
  {
    v9 = (__int64 *)a1[1];
    if ( a4 != v9 )
    {
      do
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
          v5,
          v4);
        v5 += 2;
        v4 += 2;
      }
      while ( v4 != v9 );
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Destroy((__int64)a1, v5, a1[1]);
    a1[1] = v5;
    goto LABEL_8;
  }
LABEL_9:
  result = a2;
  *a2 = v5;
  return result;
}
