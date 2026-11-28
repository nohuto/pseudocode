/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime_::_1_::dtor$5 @ 0x180123DFB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime_::_1_::dtor_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 1056),
           a2,
           a3,
           a4);
}
