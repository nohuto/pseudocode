/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103470
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F300 (-GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F310 (-GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F320 (-GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPPositionSetting", 0x38u, a2);
}
