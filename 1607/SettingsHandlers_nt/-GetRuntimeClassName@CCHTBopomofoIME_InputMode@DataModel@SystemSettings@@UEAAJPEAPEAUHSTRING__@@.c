/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160160
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041BF0 (-GetRuntimeClassName@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041C00 (-GetRuntimeClassName@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041C10 (-GetRuntimeClassName@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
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
