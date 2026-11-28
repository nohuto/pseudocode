/*
 * XREFs of ??1?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180120294
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$18 @ 0x18011FEB7 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$23 @ 0x18012CD78 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$23.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180120808 (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::EventRateMonitor>(
        Microsoft::Diagnostics::EventRateMonitor **a1)
{
  Microsoft::Diagnostics::EventRateMonitor *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::EventRateMonitor::~EventRateMonitor(*a1);
    operator delete(v1);
  }
}
