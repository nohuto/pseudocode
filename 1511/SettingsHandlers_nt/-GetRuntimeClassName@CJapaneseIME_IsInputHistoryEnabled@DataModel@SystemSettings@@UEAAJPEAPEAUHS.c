/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141DC0
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015650 (-GetRuntimeClassName@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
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
