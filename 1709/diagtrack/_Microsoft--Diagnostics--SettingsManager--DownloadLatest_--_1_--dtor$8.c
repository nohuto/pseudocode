/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$8 @ 0x180080D3C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 128);
}
