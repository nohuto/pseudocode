/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801033F0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F240 (-GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F250 (-GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F260 (-GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPDeleteSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPDeleteSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPDeleteSetting", 0x36u, a2);
}
