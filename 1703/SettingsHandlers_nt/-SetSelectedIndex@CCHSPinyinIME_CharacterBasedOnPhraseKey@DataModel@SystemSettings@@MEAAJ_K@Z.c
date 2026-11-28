/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CharacterBasedOnPhraseKey::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_CharacterBasedOnPhraseKey *this,
        unsigned int a2)
{
  return CCHSPinyinIMEData::SetCharacterBasedOnPhraseKey(*((_QWORD *)this + 36), a2);
}
