/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141AC0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800154D0 (-GetRuntimeClassName@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsRemainingCodeEnabled", 0x3Bu, a2);
}
