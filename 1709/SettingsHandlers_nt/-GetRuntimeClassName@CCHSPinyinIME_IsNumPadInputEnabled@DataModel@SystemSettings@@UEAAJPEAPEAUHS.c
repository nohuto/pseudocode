/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102FD0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EBE0 (-GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EBF0 (-GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EC00 (-GetRuntimeClassName@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEA.c)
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
