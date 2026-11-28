/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsNumPadInputEnabled::SetValue(
        CCHSPinyinIMEData **this,
        char a2)
{
  return CCHSPinyinIMEData::SetNumPadInputEnabled(this[29], a2);
}
