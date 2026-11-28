/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103490
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F330 (-GetRuntimeClassName@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F340 (-GetRuntimeClassName@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F350 (-GetRuntimeClassName@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPProfileSetting", 0x37u, a2);
}
