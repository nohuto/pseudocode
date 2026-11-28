/*
 * XREFs of ??1?$unordered_map@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@UHashGuid@General@Utils@45@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180122424
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU_::_1_::dtor$3 @ 0x1800947DD (_Microsoft--Diagnostics--CScenarioCacheLRU--CScenarioCacheLRU_--_1_--dtor$3.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180123060 (-clear@-$list@U-$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@st.c)
 */

void __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>::~unordered_map<_GUID,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3, 8uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>::clear(a1 + 8);
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0x38uLL);
}
