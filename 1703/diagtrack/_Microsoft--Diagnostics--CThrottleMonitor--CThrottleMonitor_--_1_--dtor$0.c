/*
 * XREFs of _Microsoft::Diagnostics::CThrottleMonitor::CThrottleMonitor_::_1_::dtor$0 @ 0x18009172B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::CThrottleMonitor_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 64) + 8LL));
}
