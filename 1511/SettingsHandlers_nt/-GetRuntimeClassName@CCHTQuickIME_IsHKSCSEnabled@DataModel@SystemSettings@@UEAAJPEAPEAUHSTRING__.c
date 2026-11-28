/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141D20
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015600 (-GetRuntimeClassName@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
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
