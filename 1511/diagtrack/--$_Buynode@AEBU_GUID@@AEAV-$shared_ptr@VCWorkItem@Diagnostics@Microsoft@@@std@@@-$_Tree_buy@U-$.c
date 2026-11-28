/*
 * XREFs of ??$_Buynode@AEBU_GUID@@AEAV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBU_GUID@@AEAV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800C1B00
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ??0?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800C1FC0 (--0-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x1800C2380 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>::_Buynode<_GUID const &,std::shared_ptr<Microsoft::Diagnostics::CWorkItem> &>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  void *v8; // [rsp+58h] [rbp+20h]

  v5 = std::_Tree_buy<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>::_Buynode0(a1);
  v6 = v5;
  v8 = (void *)v5;
  *(_WORD *)(v5 + 24) = 0;
  try
  {
    if ( v5 != -32 )
    {
      *(_OWORD *)(v5 + 32) = *a2;
      std::shared_ptr<Microsoft::Diagnostics::CWorkItem>::shared_ptr<Microsoft::Diagnostics::CWorkItem>(v5 + 48, a3);
    }
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return v6;
}
