/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801460E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042820 (-GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042830 (-GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042840 (-GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsNumPadInputEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsNumPadInputEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsNumPadInputEnabled", 0x3Bu, a2);
}
