/*
 * XREFs of ??1?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CAFD4
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$14 @ 0x180090DCD (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::CAgentETWConsumer_::_1_::dtor$15 @ 0x180159A11 (_Microsoft--Diagnostics--CAgentETWConsumer--CAgentETWConsumer_--_1_--dtor$15.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153C0C (--1CEventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>(
        Microsoft::Diagnostics::CEventRateMonitor **a1)
{
  Microsoft::Diagnostics::CEventRateMonitor *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::CEventRateMonitor::~CEventRateMonitor(*a1);
    operator delete(v1);
  }
}
