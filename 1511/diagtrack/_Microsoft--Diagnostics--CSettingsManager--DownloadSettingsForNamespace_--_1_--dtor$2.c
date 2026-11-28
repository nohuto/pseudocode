/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace_::_1_::dtor$2 @ 0x18008FBEF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 264);
}
