/*
 * XREFs of _Microsoft::Diagnostics::CPrivacyKeyManager::NotifySettingUpdate_::_1_::dtor$1 @ 0x180094A9A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::CPrivacyKeyManager::NotifySettingUpdate_::_1_::dtor_1(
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
