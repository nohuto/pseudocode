/*
 * XREFs of _SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection_::_1_::dtor$0 @ 0x1800BAFA1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<CLanguagesHubData>::~unique_ptr<CLanguagesHubData>((CLanguagesHubData **)(a2 + 32), a2);
}
