/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103810
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F870 (-GetRuntimeClassName@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F880 (-GetRuntimeClassName@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F890 (-GetRuntimeClassName@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_IsHKSCSEnabled", 0x37u, a2);
}
