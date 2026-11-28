/*
 * XREFs of _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$10 @ 0x180057F01
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>(
           (Microsoft::Diagnostics::CEventRateMonitor **)(*(_QWORD *)(a2 + 72) + 696LL),
           a2);
}
