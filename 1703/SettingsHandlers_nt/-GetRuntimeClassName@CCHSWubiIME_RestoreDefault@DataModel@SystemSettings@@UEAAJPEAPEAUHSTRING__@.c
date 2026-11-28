/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_RestoreDefault@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801467E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_RestoreDefault@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800432A0 (-GetRuntimeClassName@CCHSWubiIME_RestoreDefault@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_RestoreDefault@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800432B0 (-GetRuntimeClassName@CCHSWubiIME_RestoreDefault@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_RestoreDefault@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800432C0 (-GetRuntimeClassName@CCHSWubiIME_RestoreDefault@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_RestoreDefault::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_RestoreDefault *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_RestoreDefault", 0x33u, a2);
}
