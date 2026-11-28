/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FFA0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041950 (-GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041960 (-GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041970 (-GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_DefaultMode::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_DefaultMode *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_DefaultMode", 0x30u, a2);
}
