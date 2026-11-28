/*
 * XREFs of ?Invoke@CLanguageSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800FB180
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011274C (-SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSetPrimarySetting::Invoke(
        const unsigned __int16 **this,
        HWND a2)
{
  CLanguageLogicSingleton::SetPrimaryLanguageProfile((CLanguageLogicSingleton *)this, this[26]);
  return 0LL;
}
