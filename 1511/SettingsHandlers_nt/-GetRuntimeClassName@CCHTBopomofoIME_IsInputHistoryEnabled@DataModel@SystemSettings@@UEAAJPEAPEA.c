/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141B80
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015530 (-GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_IsInputHistoryEnabled", 0x3Eu, a2);
}
