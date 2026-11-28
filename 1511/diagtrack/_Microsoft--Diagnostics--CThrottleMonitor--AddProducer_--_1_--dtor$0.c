/*
 * XREFs of _Microsoft::Diagnostics::CThrottleMonitor::AddProducer_::_1_::dtor$0 @ 0x1800931CD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CThrottleMonitor::AddProducer_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::shared_ptr<Microsoft::Diagnostics::IForwarder>::~shared_ptr<Microsoft::Diagnostics::IForwarder>(*(_QWORD *)(a2 + 32));
}
