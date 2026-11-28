/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180145300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::SetSelectedIndex(
        CCHSPinyinIMEData **this,
        int a2)
{
  return CCHSPinyinIMEData::SetPinyinStyle(this[34], a2);
}
