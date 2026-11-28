/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103350
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F150 (-GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F160 (-GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F170 (-GetRuntimeClassName@CCHSWubiIME_EUDP@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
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
