/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180145270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CharacterSet::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_CharacterSet *this,
        unsigned int a2)
{
  return CCHSPinyinIMEData::SetCharacterSet(*((_QWORD *)this + 34), a2);
}
