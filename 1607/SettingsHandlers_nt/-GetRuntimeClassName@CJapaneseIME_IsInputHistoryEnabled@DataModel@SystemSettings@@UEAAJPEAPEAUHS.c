/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801603C0
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041F80 (-GetRuntimeClassName@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041F90 (-GetRuntimeClassName@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041FA0 (-GetRuntimeClassName@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_IsInputHistoryEnabled", 0x3Bu, a2);
}
