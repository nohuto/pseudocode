/*
 * XREFs of ?DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180105590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this)
{
  CLanguageLogicSingleton::EnumerateAvailableLanguages(this);
}
