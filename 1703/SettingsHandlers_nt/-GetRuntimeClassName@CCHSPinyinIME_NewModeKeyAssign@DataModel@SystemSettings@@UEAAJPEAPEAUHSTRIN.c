/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146300
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042B50 (-GetRuntimeClassName@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042B60 (-GetRuntimeClassName@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042B70 (-GetRuntimeClassName@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_NewModeKeyAssign::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_NewModeKeyAssign *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_NewModeKeyAssign", 0x37u, a2);
}
