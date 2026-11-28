/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled::SetValue(CCHSPinyinIMEData **this, bool a2)
{
  return CCHSPinyinIMEData::SetVModeEnabled(this[31], a2);
}
