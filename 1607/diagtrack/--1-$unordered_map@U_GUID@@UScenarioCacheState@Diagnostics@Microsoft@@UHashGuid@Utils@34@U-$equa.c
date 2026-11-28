/*
 * XREFs of ??1?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAA@XZ @ 0x1800D0A00
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU_::_1_::dtor$1 @ 0x18005AA7C (_Microsoft--Diagnostics--CScenarioCacheLRU--CScenarioCacheLRU_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU_::_1_::dtor$2 @ 0x18005AA8C (_Microsoft--Diagnostics--CScenarioCacheLRU--CScenarioCacheLRU_--_1_--dtor$2.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180041184 (-clear@-$list@U-$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::~unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>(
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
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::clear(a1 + 8);
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0x30uLL);
}
