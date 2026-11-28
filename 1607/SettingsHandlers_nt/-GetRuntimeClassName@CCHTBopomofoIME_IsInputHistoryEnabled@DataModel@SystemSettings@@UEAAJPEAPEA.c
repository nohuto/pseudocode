/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160180
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041C20 (-GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041C30 (-GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041C40 (-GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WCA@EAAJPEA.c)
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
