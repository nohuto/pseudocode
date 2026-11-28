/*
 * XREFs of ?clear@?$vector@V?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180127F54
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerInst>>::clear(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 i; // rbx
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 16LL )
  {
    v4 = *(std::_Ref_count_base **)(i + 8);
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
  }
  result = *a1;
  a1[1] = *a1;
  return result;
}
