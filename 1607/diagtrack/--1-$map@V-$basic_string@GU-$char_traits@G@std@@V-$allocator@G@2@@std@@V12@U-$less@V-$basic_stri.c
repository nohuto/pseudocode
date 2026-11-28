/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180089CA0
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::CAsimovSharedPartAState_::_1_::dtor$6 @ 0x1800569D6 (_Microsoft--Diagnostics--CAsimovSharedPartAState--CAsimovSharedPartAState_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::_CAsimovSharedPartAState_::_1_::dtor$6 @ 0x180089EB3 (_Microsoft--Diagnostics--CAsimovSharedPartAState--_CAsimovSharedPartAState_--_1_--dtor$6.c)
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800AC01C (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::EscalateScenarioImpl_::_1_::dtor$6 @ 0x1800AC614 (_Microsoft--Diagnostics--CUtcApiManager--EscalateScenarioImpl_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario_::_1_::dtor$3 @ 0x1800C2E59 (_Microsoft--Diagnostics--CInFlightScenario--CInFlightScenario_--_1_--dtor$3.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x18008BF7C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 */

void __fastcall std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>(char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x60uLL);
}
