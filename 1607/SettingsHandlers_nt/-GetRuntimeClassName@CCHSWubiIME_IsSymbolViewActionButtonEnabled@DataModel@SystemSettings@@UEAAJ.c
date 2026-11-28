/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160080
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041AA0 (-GetRuntimeClassName@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WBA@E.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041AB0 (-GetRuntimeClassName@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WBI@E.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041AC0 (-GetRuntimeClassName@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WCA@E.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsSymbolViewActionButtonEnabled",
           0x44u,
           a2);
}
