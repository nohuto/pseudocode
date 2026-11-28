/*
 * XREFs of _Microsoft::Diagnostics::CLifetimeManager::InitializeAgent_::_1_::dtor$2 @ 0x1800E549E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeAgent_::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 208),
           a2,
           a3,
           a4);
}
