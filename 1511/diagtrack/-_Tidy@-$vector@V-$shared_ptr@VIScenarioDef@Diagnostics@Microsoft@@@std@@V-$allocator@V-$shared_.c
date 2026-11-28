/*
 * XREFs of ?_Tidy@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800788F8
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18000F150 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$0 @ 0x18008E905 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger_::_1_::dtor$2 @ 0x180093475 (_Microsoft--Diagnostics--CScenarioManager--GetActionableScenariosByTrigger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMatchEngine::ProcessEventMatches_::_1_::dtor$1 @ 0x180094C76 (_Microsoft--Diagnostics--CMatchEngine--ProcessEventMatches_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios_::_1_::dtor$0 @ 0x1800960F3 (_Microsoft--Diagnostics--CMatchEngine--FireZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor$0 @ 0x18009923E (_Microsoft--Diagnostics--CScenarioManager--GetActionableZeroTriggerScenarios_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Tidy(void **a1)
{
  char *v1; // rdi
  char *v3; // rsi

  v1 = (char *)*a1;
  if ( *a1 )
  {
    v3 = (char *)a1[1];
    while ( v1 != v3 )
    {
      std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)v1);
      v1 += 16;
    }
    operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
