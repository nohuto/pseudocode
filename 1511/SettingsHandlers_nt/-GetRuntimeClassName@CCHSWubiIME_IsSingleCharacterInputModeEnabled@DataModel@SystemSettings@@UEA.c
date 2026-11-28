/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141AE0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800154E0 (-GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WBA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsSingleCharacterInputModeEnabled",
           0x46u,
           a2);
}
