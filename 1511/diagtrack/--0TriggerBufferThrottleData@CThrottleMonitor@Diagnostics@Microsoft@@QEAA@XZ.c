/*
 * XREFs of ??0TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084AC0
 * Callers:
 *     ??0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084A10 (--0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x1800031AC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@UProviderInfo@CLookupCon.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001E600 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ??$?0PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAA@PEBE0PEAPEAX@Z @ 0x18001E688 (--$-0PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAA@PEBE0PEAPEAX@Z.c)
 *     ?UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18001ECC8 (-UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData *__fastcall Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::TriggerBufferThrottleData(
        Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData *this)
{
  _QWORD *v2; // rax
  _QWORD v4[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>>::_Buyheadnode();
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_WORD *)this + 36) = 1;
  v2 = std::vector<unsigned char>::vector<unsigned char>(v4);
  std::vector<unsigned char>::operator=((_QWORD *)this + 3, v2);
  std::vector<unsigned char>::_Tidy((__int64)v4);
  Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::UpdateTriggerLimits(this, -1);
  return this;
}
