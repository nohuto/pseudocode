/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146460
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042D60 (-GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042D70 (-GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042D80 (-GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDP::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDP *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDP", 0x29u, a2);
}
