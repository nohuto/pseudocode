/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103950
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FA50 (-GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FA60 (-GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FA70 (-GetRuntimeClassName@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WCA@EAAJPEA.c)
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
