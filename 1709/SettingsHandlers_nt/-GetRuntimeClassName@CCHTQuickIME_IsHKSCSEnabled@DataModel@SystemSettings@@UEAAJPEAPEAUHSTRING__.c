/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801038D0
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F990 (-GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F9A0 (-GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F9B0 (-GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_IsHKSCSEnabled", 0x34u, a2);
}
