/*
 * XREFs of ??0?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@QEAA@XZ @ 0x180049AB0
 * Callers:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCThrottleMonitor@12@@Z @ 0x18002A444 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ??0?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@QEAA@AEBV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@1@AEBV?$allocator@U?$pair@$$CBU_GUID@@K@std@@@1@@Z @ 0x180049AE0 (--0-$_Hash@V-$_Umap_traits@U_GUID@@KV-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Micros.c)
 */

__int64 __fastcall std::unordered_map<_GUID,unsigned long,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned long>>>::unordered_map<_GUID,unsigned long,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned long>>>(
        __int64 a1)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(a1);
  v3 = 0;
  std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>(
    a1,
    &v3);
  return a1;
}
