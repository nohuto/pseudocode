/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160320
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041E90 (-GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041EA0 (-GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041EB0 (-GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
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
