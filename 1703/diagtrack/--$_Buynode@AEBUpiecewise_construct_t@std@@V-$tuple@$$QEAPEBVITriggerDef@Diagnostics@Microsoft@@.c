/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180072118
 * Callers:
 *     ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180057230 (-RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCEventBas.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180072160 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$v.c)
 */

__int64 __fastcall std::_List_buy<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::ITriggerDef const * &&>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD **a5)
{
  __int64 result; // rax

  result = std::_List_alloc<std::_List_base_types<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>>::_Buynode0(
             a1,
             a2,
             a3);
  try
  {
    if ( result != -16 )
    {
      *(_QWORD *)(result + 16) = **a5;
      *(_QWORD *)(result + 24) = 0LL;
      *(_QWORD *)(result + 32) = 0LL;
      *(_QWORD *)(result + 40) = 0LL;
    }
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x30uLL);
    throw;
  }
  return result;
}
