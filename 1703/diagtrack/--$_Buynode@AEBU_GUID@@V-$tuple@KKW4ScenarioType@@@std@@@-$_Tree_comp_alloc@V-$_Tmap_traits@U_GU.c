/*
 * XREFs of ??$_Buynode@AEBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$tuple@KKW4ScenarioType@@@1@@Z @ 0x18011DC90
 * Callers:
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1801204B8 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x1801126B0 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@PEAXV-$shared_ptr@VCIoRequest@Diagnostics@Microsof.c)
 */

char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Buynode<_GUID const &,std::tuple<unsigned long,unsigned long,enum ScenarioType>>(
        _QWORD *a1,
        _OWORD *a2,
        __int64 a3)
{
  char *result; // rax

  result = std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>>>,0>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (char *)-28LL )
    {
      *(_OWORD *)(result + 28) = *a2;
      result[44] = *(_BYTE *)a3;
      *((_DWORD *)result + 12) = *(_DWORD *)(a3 + 4);
      *((_DWORD *)result + 13) = *(_DWORD *)(a3 + 8);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x38uLL);
    throw;
  }
  return result;
}
