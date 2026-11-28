/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103A30
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FBA0 (-GetRuntimeClassName@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FBB0 (-GetRuntimeClassName@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FBC0 (-GetRuntimeClassName@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_UseCloudSuggestion", 0x38u, a2);
}
