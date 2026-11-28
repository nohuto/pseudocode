/*
 * XREFs of ?get_IsEnabled@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801053C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18011DB4C (-IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::get_IsEnabled(
        const unsigned __int16 **this,
        bool *a2)
{
  *a2 = !CLanguageLogicSingleton::IsPrimaryLanguage((CLanguageLogicSingleton *)this, this[24]);
  return 0LL;
}
