/*
 * XREFs of ?RefreshUserLanguageList@CAddALanguageData@@QEAAJXZ @ 0x1801FF670
 * Callers:
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB440 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddALanguageData::RefreshUserLanguageList(CAddALanguageData *this)
{
  return GetUserLanguageList((__int64)this + 1064);
}
