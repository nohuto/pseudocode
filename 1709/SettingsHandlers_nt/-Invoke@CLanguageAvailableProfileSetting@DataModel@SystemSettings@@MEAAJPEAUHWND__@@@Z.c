/*
 * XREFs of ?Invoke@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D8B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::Invoke(
        const unsigned __int16 **this,
        HWND a2)
{
  return CLanguageLogicSingleton::AddLanguageProfile((CLanguageLogicSingleton *)this, this[28]);
}
