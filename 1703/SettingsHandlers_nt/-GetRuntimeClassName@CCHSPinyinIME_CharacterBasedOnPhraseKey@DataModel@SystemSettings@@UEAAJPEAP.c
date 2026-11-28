/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145B40
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041FB0 (-GetRuntimeClassName@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041FC0 (-GetRuntimeClassName@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBI@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041FD0 (-GetRuntimeClassName@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@WCA@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_CharacterBasedOnPhraseKey::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_CharacterBasedOnPhraseKey *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_CharacterBasedOnPhraseKey", 0x40u, a2);
}
