/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle *this,
        int a2)
{
  return CCHSPinyinIMEData::SetPinyinStyle(*((_QWORD *)this + 36), a2);
}
