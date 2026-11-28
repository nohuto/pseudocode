/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141BA0
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015540 (-GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_KeyboardLayout", 0x37u, a2);
}
