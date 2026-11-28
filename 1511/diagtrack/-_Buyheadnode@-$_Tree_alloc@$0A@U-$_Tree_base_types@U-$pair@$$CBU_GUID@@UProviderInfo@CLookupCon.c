/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x1800031AC
 * Callers:
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002EB0 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18000A6C4 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180036CC4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EEC0 (--0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006DAA8 (--0CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084AC0 (--0TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>>::_Buyheadnode()
{
  _QWORD *result; // rax

  result = operator new(0x40uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    *result = result;
    if ( result != (_QWORD *)-8LL )
      result[1] = result;
    if ( result != (_QWORD *)-16LL )
      result[2] = result;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
