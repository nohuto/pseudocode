/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801467A0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043240 (-GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043250 (-GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043260 (-GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_LanguageBar::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_LanguageBar *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_LanguageBar", 0x30u, a2);
}
