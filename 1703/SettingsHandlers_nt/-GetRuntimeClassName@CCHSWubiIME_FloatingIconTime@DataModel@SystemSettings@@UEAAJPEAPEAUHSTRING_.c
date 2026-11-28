/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801465E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042FA0 (-GetRuntimeClassName@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042FB0 (-GetRuntimeClassName@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042FC0 (-GetRuntimeClassName@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_FloatingIconTime", 0x35u, a2);
}
