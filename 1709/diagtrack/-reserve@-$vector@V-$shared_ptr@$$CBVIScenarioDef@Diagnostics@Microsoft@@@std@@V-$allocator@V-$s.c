/*
 * XREFs of ?reserve@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x1800E4D34
 * Callers:
 *     ?LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1800E2620 (-LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUID.c)
 * Callees:
 *     ?_Reallocate_exactly@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x1800E427C (-_Reallocate_exactly@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$al.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::reserve(
        _QWORD *a1,
        unsigned __int64 a2)
{
  if ( a2 > (__int64)(a1[2] - *a1) >> 4 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Reallocate_exactly(a1, a2);
  }
}
