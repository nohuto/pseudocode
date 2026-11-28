/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141B60
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015520 (-GetRuntimeClassName@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_InputMode::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_InputMode *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_InputMode", 0x32u, a2);
}
