/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141D60
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015620 (-GetRuntimeClassName@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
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
