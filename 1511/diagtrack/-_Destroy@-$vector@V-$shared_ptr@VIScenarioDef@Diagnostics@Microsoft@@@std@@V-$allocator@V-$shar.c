/*
 * XREFs of ?_Destroy@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@0@Z @ 0x18007C484
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18004136C (-_Reallocate@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     ?GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18008687C (-GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$sh.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(v4);
      v4 += 16LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
