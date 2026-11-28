/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145DC0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042370 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042380 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042390 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WCA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditContentButton::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditContentButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPAddEditContentButton", 0x3Fu, a2);
}
