/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile_::_1_::dtor$3 @ 0x18008E568
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 64);
}
