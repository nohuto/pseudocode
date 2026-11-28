/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103430
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F2A0 (-GetRuntimeClassName@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F2B0 (-GetRuntimeClassName@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F2C0 (-GetRuntimeClassName@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPExportTextBox", 0x36u, a2);
}
