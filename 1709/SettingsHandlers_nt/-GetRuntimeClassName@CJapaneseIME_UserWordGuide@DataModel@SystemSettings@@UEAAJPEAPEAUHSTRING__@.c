/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103A70
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FC00 (-GetRuntimeClassName@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FC10 (-GetRuntimeClassName@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FC20 (-GetRuntimeClassName@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_UserWordGuide::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_UserWordGuide *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_UserWordGuide", 0x33u, a2);
}
