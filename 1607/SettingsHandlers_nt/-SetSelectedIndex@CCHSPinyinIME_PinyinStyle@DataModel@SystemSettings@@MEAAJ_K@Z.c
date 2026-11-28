/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::SetSelectedIndex(
        CCHSPinyinIMEData **this,
        int a2)
{
  return CCHSPinyinIMEData::SetPinyinStyle(this[36], a2);
}
