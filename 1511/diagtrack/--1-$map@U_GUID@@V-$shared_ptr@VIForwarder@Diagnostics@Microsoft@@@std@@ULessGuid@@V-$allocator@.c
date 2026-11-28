/*
 * XREFs of ??1?$map@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x1800C2D78
 * Callers:
 *     _Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::TriggerBufferThrottleData_::_1_::dtor$0 @ 0x180098EF0 (_Microsoft--Diagnostics--CThrottleMonitor--TriggerBufferThrottleData--TriggerBufferThrottleData_.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800035F4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@UL.c)
 */

void __fastcall std::map<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::~map<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(a1);
  operator delete(*a1);
}
