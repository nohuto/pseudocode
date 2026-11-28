/*
 * XREFs of ?reserve@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x18000D6B0
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18000F150 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18004136C (-_Reallocate@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::reserve(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  result = (__int64)(a1[2] - *a1) >> 4;
  if ( result < a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      JsonThrowLengthError("vector<T> too long");
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Reallocate();
  }
  return result;
}
