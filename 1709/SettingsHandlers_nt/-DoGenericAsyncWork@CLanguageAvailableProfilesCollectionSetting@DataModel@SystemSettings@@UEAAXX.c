/*
 * XREFs of ?DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D5E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this)
{
  CLanguageLogicSingleton::EnumerateAvailableLanguages((CLanguageLogicSingleton *)&g_LanguageLogicSingleton);
}
