/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FEC0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041800 (-GetRuntimeClassName@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WBA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041810 (-GetRuntimeClassName@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WBI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041820 (-GetRuntimeClassName@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@WCA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsSymbolViewActionButtonEnabled",
           0x46u,
           a2);
}
