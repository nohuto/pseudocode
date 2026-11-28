/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103510
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F3F0 (-GetRuntimeClassName@CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F400 (-GetRuntimeClassName@CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F410 (-GetRuntimeClassName@CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_InputModeGroupHeader", 0x39u, a2);
}
