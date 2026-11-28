/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102CB0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E730 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E740 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E750 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WCA@EAAJPE.c)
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
