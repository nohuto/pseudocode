/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801603A0
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041F50 (-GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041F60 (-GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041F70 (-GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_IsCloudSuggestionEnabled", 0x3Eu, a2);
}
