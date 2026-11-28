/*
 * XREFs of ?ClearSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B108
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180066AD4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@.c)
 */

void __fastcall Microsoft::Diagnostics::CEventRateMonitor::ClearSlidingWindow(
        Microsoft::Diagnostics::CEventRateMonitor *this)
{
  Microsoft::Diagnostics::CEventRateMonitor *v1; // rbx
  Microsoft::Diagnostics::CEventRateMonitor *v2; // rdi

  v1 = this;
  v2 = (Microsoft::Diagnostics::CEventRateMonitor *)((char *)this + 120);
  while ( v1 != v2 )
  {
    *(_QWORD *)v1 = 0LL;
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::clear((char *)v1 + 8);
    v1 = (Microsoft::Diagnostics::CEventRateMonitor *)((char *)v1 + 24);
  }
}
