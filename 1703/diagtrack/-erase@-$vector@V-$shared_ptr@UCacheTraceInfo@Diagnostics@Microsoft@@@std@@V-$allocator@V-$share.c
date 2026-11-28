/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1801480A0
 * Callers:
 *     ?RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z @ 0x180147220 (-RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA84C (--4-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 **__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::erase(
        __int64 a1,
        __int64 **a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v4; // rsi
  __int64 *v8; // r15
  std::_Ref_count_base **v9; // rdi
  std::_Ref_count_base **v10; // r15
  std::_Ref_count_base **v11; // rsi
  __int64 **result; // rax

  v4 = a4;
  if ( a3 != a4 )
  {
    v8 = *(__int64 **)(a1 + 8);
    v9 = (std::_Ref_count_base **)a3;
    if ( a4 != v8 )
    {
      do
      {
        std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(v9, v4);
        v9 += 2;
        v4 += 2;
      }
      while ( v4 != v8 );
    }
    v10 = *(std::_Ref_count_base ***)(a1 + 8);
    if ( v9 != v10 )
    {
      v11 = v9 + 1;
      do
      {
        if ( *v11 )
          std::_Ref_count_base::_Decref(*v11);
        v11 += 2;
      }
      while ( v11 - 1 != v10 );
    }
    *(_QWORD *)(a1 + 8) = v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
