/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146760
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800431E0 (-GetRuntimeClassName@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800431F0 (-GetRuntimeClassName@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043200 (-GetRuntimeClassName@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsWubiAutoFinalizeEnabled", 0x3Eu, a2);
}
