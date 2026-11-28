/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102DB0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E8B0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E8C0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E8D0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPExportTextBox", 0x38u, a2);
}
