/*
 * XREFs of ?GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18003B0C4
 * Callers:
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x18001FA50 (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rsi
  __int64 i; // rdi
  std::_Ref_count_base *v6; // rcx

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 552) + 24LL))(
         *(_QWORD *)(a1 + 552),
         a1 + 640,
         a2) < 0 )
  {
    v4 = a2[1];
    for ( i = *a2; i != v4; i += 16LL )
    {
      v6 = *(std::_Ref_count_base **)(i + 8);
      if ( v6 )
        std::_Ref_count_base::_Decref(v6);
    }
    a2[1] = *a2;
  }
  return a2;
}
