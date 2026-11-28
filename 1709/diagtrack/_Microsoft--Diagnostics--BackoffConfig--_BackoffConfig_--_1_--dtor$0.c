/*
 * XREFs of _Microsoft::Diagnostics::BackoffConfig::_BackoffConfig_::_1_::dtor$0 @ 0x18005049E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::BackoffConfig::_BackoffConfig_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           *(struct Microsoft::Diagnostics::ISettingReceiver **)(a2 + 64),
           a2,
           a3,
           a4);
}
