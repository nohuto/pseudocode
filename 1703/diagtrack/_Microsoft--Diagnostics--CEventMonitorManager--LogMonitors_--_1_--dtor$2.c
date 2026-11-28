/*
 * XREFs of _Microsoft::Diagnostics::CEventMonitorManager::LogMonitors_::_1_::dtor$2 @ 0x18008F106
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CEventMonitorManager::LogMonitors_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::CETWConsumer>::~unique_ptr<Microsoft::Diagnostics::CETWConsumer>(a2 + 112);
}
