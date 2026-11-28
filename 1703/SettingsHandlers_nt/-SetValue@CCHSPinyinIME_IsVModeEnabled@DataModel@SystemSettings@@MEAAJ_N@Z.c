/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled::SetValue(CCHSPinyinIMEData **this, char a2)
{
  return CCHSPinyinIMEData::SetVModeEnabled(this[29], a2);
}
