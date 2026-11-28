/*
 * XREFs of ??1CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003540
 * Callers:
 *     ??_GCThrottleMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003518 (--_GCThrottleMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800035F4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@UL.c)
 *     ?EndThreadsAndTimers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800036F8 (-EndThreadsAndTimers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x180089D70 (--_M@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800C3A28 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@UL.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::~CThrottleMonitor(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  void *v2; // rcx

  Microsoft::Diagnostics::CThrottleMonitor::EndThreadsAndTimers(this);
  v2 = (void *)*((_QWORD *)this + 668);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 668) = 0LL;
    *((_QWORD *)this + 669) = 0LL;
    *((_QWORD *)this + 670) = 0LL;
  }
  std::vector<unsigned char>::_Tidy((char *)this + 5320);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((char *)this + 5296);
  operator delete(*((void **)this + 662));
  `eh vector destructor iterator'(
    (char *)this + 64,
    0xA38uLL,
    2,
    (void (*)(void *))Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::~EventStoreThrottleData);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}
