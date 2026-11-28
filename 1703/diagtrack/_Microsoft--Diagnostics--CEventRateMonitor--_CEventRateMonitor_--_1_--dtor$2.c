/*
 * XREFs of _Microsoft::Diagnostics::CEventRateMonitor::_CEventRateMonitor_::_1_::dtor$2 @ 0x180153D0D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::CEventRateMonitor::_CEventRateMonitor_::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 64) + 208LL),
           a2,
           a3,
           a4);
}
