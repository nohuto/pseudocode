/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160440
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042040 (-GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042050 (-GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042060 (-GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_PrivacyHyperlink", 0x36u, a2);
}
