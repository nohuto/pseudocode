/*
 * XREFs of ??0?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAA@XZ @ 0x1800410A8
 * Callers:
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040E18 (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@AEBV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@1@AEBV?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800410D8 (--0-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_compare@.c)
 */

__int64 __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>(
        __int64 a1)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(a1);
  v3 = 0;
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>(
    a1,
    &v3);
  return a1;
}
