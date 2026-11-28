/*
 * XREFs of _Microsoft::Diagnostics::CPrivacyKeyManager::NotifySettingUpdate_::_1_::dtor$1 @ 0x18005A989
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::CPrivacyKeyManager::NotifySettingUpdate_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 256),
           (void *)a2);
}
