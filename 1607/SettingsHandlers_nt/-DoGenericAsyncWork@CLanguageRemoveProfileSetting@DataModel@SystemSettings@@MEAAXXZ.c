/*
 * XREFs of ?DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180105780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::DoGenericAsyncWork(
        const unsigned __int16 **this)
{
  CLanguageLogicSingleton::RemoveLanguageProfile((CLanguageLogicSingleton *)this, this[26]);
}
