/*
 * XREFs of ??1EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800850B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180085110 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics.c)
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::~EventStoreThrottleData(void **this)
{
  std::vector<unsigned char>::_Tidy((__int64)(this + 323));
  std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>,LessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>>,0>>::clear(this + 321);
  operator delete(this[321]);
  `eh vector destructor iterator'(
    this + 64,
    0x10uLL,
    128,
    (void (*)(void *))std::set<_GUID,LessGuid,std::allocator<_GUID>>::~set<_GUID,LessGuid,std::allocator<_GUID>>);
}
