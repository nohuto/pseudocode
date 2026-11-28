/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180003B98
 * Callers:
 *     ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180004CEC (-RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCEventBas.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@PEAU32@0@Z @ 0x180003BFC (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Mic.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180004808 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_List_buy<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>::_Buynode<std::piecewise_construct_t const &,std::tuple<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  void *v9; // [rsp+58h] [rbp+20h]

  v5 = std::_List_alloc<std::_List_base_types<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>>::_Buynode0(a1);
  v6 = v5;
  v9 = (void *)v5;
  try
  {
    v7 = (_QWORD *)(v5 + 16);
    if ( v5 != -16 )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v5 + 16, *a5);
      v7[2] = 0LL;
      v7[3] = 0LL;
      v7[4] = 0LL;
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0x38uLL);
    throw;
  }
  return v6;
}
