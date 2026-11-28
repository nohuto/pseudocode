/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::HandleInvalidSetting_::_1_::dtor$2 @ 0x1800C52C7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::HandleInvalidSetting_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 80);
}
