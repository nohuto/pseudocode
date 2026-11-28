/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146560
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042EE0 (-GetRuntimeClassName@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042EF0 (-GetRuntimeClassName@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042F00 (-GetRuntimeClassName@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPImportTextBox::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPImportTextBox *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPImportTextBox", 0x36u, a2);
}
