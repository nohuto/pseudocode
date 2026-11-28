/*
 * XREFs of _Microsoft::Diagnostics::CEventMonitor::LogMonitor_::_1_::dtor$1 @ 0x1800894C6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CEventMonitor::LogMonitor_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::CETWConsumer>::~unique_ptr<Microsoft::Diagnostics::CETWConsumer>(a2 + 88);
}
