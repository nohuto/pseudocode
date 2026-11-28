/*
 * XREFs of ?SetValue@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled::SetValue(
        CCHSWubiIMEData **this,
        char a2)
{
  return CCHSWubiIMEData::SetWubiCodingForPinyinCandEnabled(this[29], a2);
}
