/*
 * XREFs of ??$_Buynode@U?$pair@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAU?$pair@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800C7208
 * Callers:
 *     ??A?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x1800C7714 (--A-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x180010874 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>::_Buynode<std::pair<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // r8
  __int64 *v4; // r9
  __int64 *v5; // rdx
  __int64 v6; // rcx

  v3 = std::_Tree_buy<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>::_Buynode0(a1);
  *((_WORD *)v3 + 12) = 0;
  try
  {
    if ( v3 != (_QWORD *)-32LL )
    {
      v3[4] = *a2;
      v4 = a2 + 1;
      v5 = v3 + 5;
      v3[5] = 0LL;
      v3[6] = 0LL;
      if ( v3 + 5 != a2 + 1 )
      {
        v3[6] = a2[2];
        a2[2] = 0LL;
        v6 = *v5;
        *v5 = *v4;
        *v4 = v6;
      }
    }
  }
  catch ( ... )
  {
    operator delete(v3);
    throw;
  }
  return v3;
}
