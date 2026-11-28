/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146A60
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043660 (-GetRuntimeClassName@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043670 (-GetRuntimeClassName@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043680 (-GetRuntimeClassName@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_AdvancedOptions::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_AdvancedOptions *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_AdvancedOptions", 0x35u, a2);
}
