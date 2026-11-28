/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FC40
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041440 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041450 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041460 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditConentButton::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditConentButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPAddEditConentButton", 0x3Eu, a2);
}
