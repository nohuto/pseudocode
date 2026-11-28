/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801464C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042DF0 (-GetRuntimeClassName@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042E00 (-GetRuntimeClassName@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042E10 (-GetRuntimeClassName@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPClearButton", 0x34u, a2);
}
