/*
 * XREFs of _Microsoft::Diagnostics::EventRateMonitor::_EventRateMonitor_::_1_::dtor$2 @ 0x180120909
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::EventRateMonitor::_EventRateMonitor_::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 64) + 208LL),
           a2,
           a3,
           a4);
}
