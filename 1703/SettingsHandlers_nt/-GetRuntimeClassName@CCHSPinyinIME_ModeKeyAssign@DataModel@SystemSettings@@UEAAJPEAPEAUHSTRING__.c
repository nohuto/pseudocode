/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801462C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042AF0 (-GetRuntimeClassName@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042B00 (-GetRuntimeClassName@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042B10 (-GetRuntimeClassName@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_ModeKeyAssign", 0x34u, a2);
}
