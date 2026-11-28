/*
 * XREFs of ?get_IsEnabled@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18010D230
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18012A8EC (-IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::get_IsEnabled(
        const unsigned __int16 **this,
        bool *a2)
{
  *a2 = !CLanguageLogicSingleton::IsPrimaryLanguage((CLanguageLogicSingleton *)this, this[26]);
  return 0LL;
}
